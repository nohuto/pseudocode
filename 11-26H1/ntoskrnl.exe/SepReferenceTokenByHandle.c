/*
 * XREFs of SepReferenceTokenByHandle
 * Callers:
 *     NtQueryInformationToken
 *     NtQuerySecurityAttributesToken
 *     SeAccessCheckByType
 *     SeSetSessionIdTokenWithLinked
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandleWithTag
 *     PsReferenceEffectiveToken
 *     PsReferenceImpersonationTokenEx
 *     PsReferencePrimaryTokenWithTag
 *     RtlIsValidProcessTrustLabelSid
 */

NTSTATUS __fastcall SepReferenceTokenByHandle(
        void *a1,
        ACCESS_MASK a2,
        KPROCESSOR_MODE a3,
        int a4,
        PVOID *Object,
        _BYTE *a6,
        _QWORD *a7)
{
  _BYTE *v7; // rbx
  _QWORD *v8; // rdi
  PVOID *v9; // rsi
  struct _KTHREAD *CurrentThread; // rax
  void *v11; // rax
  ULONG_PTR v12; // r8
  __int64 v13; // r10
  int v14; // eax
  _DWORD *v15; // r9
  ULONG v17; // edx
  bool v18; // zf
  int v19; // ecx
  unsigned int v20; // eax
  int v21; // [rsp+60h] [rbp+8h] BYREF
  int v22; // [rsp+78h] [rbp+20h] BYREF

  v22 = a4;
  v7 = a6;
  v8 = a7;
  *a6 = 0;
  *v8 = 0LL;
  if ( (unsigned __int64)a1 + 6 > 2 )
  {
    return ObReferenceObjectByHandleWithTag(a1, a2, (POBJECT_TYPE)SeTokenObjectType, a3, 'trhS', Object, 0LL);
  }
  if ( (a2 & 0xFFFFFFE7) != 0 )
  {
    return STATUS_ACCESS_DENIED;
  }
  v9 = Object;
  v21 = 0;
  LODWORD(a7) = 0;
  LOBYTE(v22) = 0;
  *Object = 0LL;
  *v7 = 0;
  *v8 = 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( a1 == (void *)-4LL )
  {
    v12 = PsReferencePrimaryTokenWithTag((__int64)CurrentThread->ApcState.Process, 0x74726853u);
    goto LABEL_10;
  }
  if ( a1 != (void *)-5LL )
  {
    v11 = (void *)PsReferenceEffectiveToken((__int64)CurrentThread, 0x74726853u, &a7, (bool *)&a6, &v21, &v22);
    v12 = (ULONG_PTR)v11;
    if ( (_DWORD)a7 == 2 && !v21 )
    {
      v17 = 1953654867;
      goto LABEL_14;
    }
    goto LABEL_6;
  }
  v11 = PsReferenceImpersonationTokenEx(
          (__int64)CurrentThread,
          0,
          0x74726853u,
          (struct _KLOCK_ENTRIES *)&a7,
          (bool *)&a6,
          &v21,
          &v22);
  v12 = (ULONG_PTR)v11;
  if ( v11 )
  {
    if ( !v21 )
    {
      v17 = 1953261124;
LABEL_14:
      ObfDereferenceObjectWithTag(v11, v17);
      return STATUS_CANT_OPEN_ANONYMOUS;
    }
LABEL_6:
    v13 = *(_QWORD *)(v12 + 1104);
    v14 = (unsigned __int8)v22;
    *v7 = 0;
    *v8 = 0LL;
    if ( v14 != 98 )
    {
      v15 = 0LL;
      switch ( v14 )
      {
        case 18:
          v15 = (_DWORD *)SeProcTrustAuthenticodeSid;
          goto LABEL_8;
        case 49:
          v15 = (_DWORD *)SeProcTrustLiteAntimalwareSid;
          goto LABEL_8;
        case 81:
          v15 = (_DWORD *)SeProcTrustLiteWinSid;
          goto LABEL_8;
        case 82:
          v15 = (_DWORD *)SeProcTrustWinSid;
          goto LABEL_8;
        case 97:
          v15 = (_DWORD *)SeProcTrustLiteWinTcbSid;
          goto LABEL_8;
        case 114:
          break;
        case 129:
          v15 = (_DWORD *)SeProcTrustLiteAppSid;
          goto LABEL_8;
        default:
          goto LABEL_9;
      }
    }
    v15 = SeProcTrustWinTcbSid;
LABEL_8:
    if ( !v15 || RtlIsValidProcessTrustLabelSid(v15) )
    {
LABEL_9:
      if ( !v13 )
      {
        goto LABEL_10;
      }
      v18 = *(_BYTE *)(v13 + 1) == 2;
      LODWORD(a6) = 0;
      WORD2(a6) = 4864;
      if ( v18 && *(_BYTE *)v13 == 1 )
      {
        v19 = *(_DWORD *)(v13 + 2);
        if ( !v19 )
        {
          v19 = *(unsigned __int16 *)(v13 + 6) - WORD2(a6);
        }
        if ( !v19 )
        {
          v20 = *(_DWORD *)(v13 + 8);
          if ( v20 || !*(_DWORD *)(v13 + 12) )
          {
            if ( !v15 )
            {
              if ( v20 )
              {
                *v7 = 1;
                *v8 = 0LL;
              }
              goto LABEL_10;
            }
            if ( v15[2] >= v20 && v15[3] >= *(_DWORD *)(v13 + 12) )
            {
LABEL_10:
              *v9 = (PVOID)v12;
              return 0;
            }
          }
        }
      }
    }
    *v7 = 1;
    *v8 = v15;
    goto LABEL_10;
  }
  return STATUS_NO_TOKEN;
}
