/*
 * XREFs of SepCreateClientSecurityEx
 * Callers:
 *     AlpcpCreateSecurityContext
 *     AlpcpGetEffectiveTokenMessage
 *     SeCreateClientSecurity
 *     SeCreateClientSecurityEx
 *     SeCreateClientSecurityFromSubjectContext
 *     SeCreateClientSecurityFromSubjectContextEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObpPushStackInfo
 *     PsGetCurrentServerSilo
 *     PsIsCurrentThreadInServerSilo
 *     PsIsHostSilo
 *     PsReferencePrimaryTokenWithTag
 *     RtlCopySid
 *     SeCopyClientToken
 *     SeGetTokenControlInformation
 *     SepAppendAceToTokenObjectAcl
 *     SepCopyClientTokenAndSetSilo
 *     SepDuplicateToken
 *     SepFinalizeTokenAcls
 *     SepGetAnonymousToken
 *     SeQueryServerSiloToken
 */

__int64 __fastcall SepCreateClientSecurityEx(
        _DWORD *Token,
        __int64 a2,
        char a3,
        int a4,
        char a5,
        unsigned int a6,
        char a7,
        __int64 a8,
        char a9,
        unsigned __int8 *SourceSid,
        __int64 a11)
{
  bool v12; // cf
  _QWORD *v14; // r15
  signed int v15; // eax
  __int64 result; // rax
  __int64 v17; // rbx
  char v18; // al
  char v19; // dl
  bool v20; // al
  BOOLEAN IsCurrentThreadInServerSilo; // al
  int inserted; // edi
  struct _KTHREAD *CurrentThread; // rcx
  __int64 Process; // rcx
  ULONG_PTR v25; // rax
  __int64 v26; // rcx
  void *v27; // rdi
  int AnonymousToken; // r15d
  _QWORD *v29; // rdi
  PVOID v30; // r15
  unsigned __int8 *v31; // r12
  void *v32; // rcx
  _QWORD *v33; // rcx
  ULONG v34; // r13d
  PVOID Pool2; // rax
  _WORD *v36; // r8
  int appended; // eax
  __int64 v38; // rdi
  __int64 v39; // r8
  unsigned int v40; // edi
  _EJOB *CurrentServerSilo; // rax
  int v42; // eax
  unsigned int Src; // [rsp+20h] [rbp-60h]
  __int64 v44; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v45[4]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v46; // [rsp+68h] [rbp-18h]
  PVOID Object; // [rsp+B8h] [rbp+38h] BYREF

  v12 = *(_BYTE *)(a2 + 8) < 2u;
  v14 = Token;
  v44 = 0LL;
  Object = 0LL;
  if ( !v12 )
  {
    return 3221225485LL;
  }
  v15 = *(_DWORD *)(a2 + 4);
  if ( (unsigned int)v15 > 3 )
  {
    return 3221225637LL;
  }
  if ( a4 != 2 )
  {
    v17 = a11;
    *(_BYTE *)(a11 + 25) = *(_BYTE *)(a2 + 9);
    goto LABEL_7;
  }
  v19 = 0;
  if ( v15 > (int)a6 )
  {
    if ( !a7 )
    {
      return 3221225637LL;
    }
    v19 = 1;
  }
  if ( a6 > 1 && (!a3 || a6 == 3) )
  {
    v20 = a5 || *(_BYTE *)(a2 + 9);
    v17 = a11;
    *(_BYTE *)(a11 + 25) = v20;
    if ( !v19 )
    {
LABEL_7:
      if ( *(_BYTE *)(a2 + 8) )
      {
        *(_BYTE *)(v17 + 24) = 1;
        if ( a3 )
        {
          SeGetTokenControlInformation((__int64)Token, v17 + 28);
        }
LABEL_10:
        *(_DWORD *)v17 = 12;
        *(_DWORD *)(v17 + 4) = *(_DWORD *)(a2 + 4);
        *(_BYTE *)(v17 + 8) = *(_BYTE *)(a2 + 8);
        v18 = *(_BYTE *)(a2 + 9);
LABEL_11:
        *(_QWORD *)(v17 + 16) = v14;
        *(_BYTE *)(v17 + 9) = v18;
        result = 0LL;
        *(_BYTE *)(v17 + 26) = a3;
        return result;
      }
      *(_BYTE *)(v17 + 24) = 0;
      IsCurrentThreadInServerSilo = PsIsCurrentThreadInServerSilo();
      Object = 0LL;
      if ( IsCurrentThreadInServerSilo )
      {
        v38 = v14[3];
        if ( SeQueryServerSiloToken(v14, (PESILO *)&Object) >= 0 && PsIsHostSilo((PESILO)Object) && v38 == 999 )
        {
          v40 = *(_DWORD *)(a2 + 4);
          CurrentServerSilo = PsGetCurrentServerSilo();
          v42 = SepCopyClientTokenAndSetSilo((__int64)v14, v40, CurrentServerSilo, (PVOID *)&v44);
        }
        else
        {
          v42 = SeCopyClientToken((__int64)v14, *(_DWORD *)(a2 + 4), v39, 0, 0LL, (PVOID *)&v44);
        }
        v14 = (_QWORD *)v44;
        inserted = v42;
        goto LABEL_24;
      }
      v45[0] = 48LL;
      Src = *(_DWORD *)(a2 + 4);
      memset(&v45[1], 0, 24);
      v46 = 0LL;
      inserted = SepDuplicateToken((__int64)v14, v45, 0, 2, Src, 0, 0, (char **)&Object);
      if ( inserted < 0 )
      {
        goto LABEL_23;
      }
      if ( !a9 )
      {
LABEL_53:
        inserted = ObInsertObjectEx(Object, 0LL, 0, 0, 0, 0LL, 0LL);
        if ( inserted >= 0 )
        {
          v33 = Object;
          if ( (*((_DWORD *)Object + 50) & 0x4000) == 0
            || (v36 = (_WORD *)*((_QWORD *)Object + 98)) == 0LL
            || (appended = SepAppendAceToTokenObjectAcl((__int64)Object, 983551, v36),
                v33 = Object,
                inserted = appended,
                appended >= 0) )
          {
            SepFinalizeTokenAcls(v33);
            v14 = Object;
            goto LABEL_24;
          }
          ObfDereferenceObject(Object);
        }
LABEL_23:
        v14 = 0LL;
LABEL_24:
        if ( inserted < 0 )
        {
          return (unsigned int)inserted;
        }
        if ( ObpTraceFlags )
        {
          ObpPushStackInfo((__int64)(v14 - 6), 1, 0x63436553u);
          ObpPushStackInfo((__int64)(v14 - 6), -1, 0x746C6644u);
        }
        goto LABEL_10;
      }
      v29 = Object;
      v30 = 0LL;
      v31 = SourceSid;
      if ( SourceSid )
      {
        v34 = 4 * SourceSid[1] + 8;
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v34, 'iSeS');
        v30 = Pool2;
        if ( !Pool2 )
        {
          inserted = -1073741670;
          goto LABEL_52;
        }
        RtlCopySid(v34, Pool2, v31);
      }
      v32 = (void *)v29[138];
      if ( v32 )
      {
        ExFreePoolWithTag(v32, 0);
      }
      v29[138] = v30;
      inserted = 0;
LABEL_52:
      if ( inserted < 0 )
      {
        goto LABEL_23;
      }
      goto LABEL_53;
    }
  }
  else
  {
    if ( !a7 )
    {
      return 3221225637LL;
    }
    v17 = a11;
  }
  if ( (Token[50] & 0x4000) != 0 )
  {
    goto LABEL_62;
  }
  if ( !a8 )
  {
    Token = 0LL;
LABEL_62:
    AnonymousToken = SepGetAnonymousToken((__int64)Token, &Object);
    goto LABEL_40;
  }
  CurrentThread = KeGetCurrentThread();
  if ( (struct _KTHREAD *)a8 == CurrentThread )
  {
    Process = (__int64)CurrentThread->ApcState.Process;
  }
  else
  {
    Process = *(_QWORD *)(a8 + 544);
  }
  v25 = PsReferencePrimaryTokenWithTag(Process, 0x746C6644u);
  v26 = 0LL;
  v27 = (void *)v25;
  if ( (*(_DWORD *)(v25 + 200) & 0x4000) != 0 )
  {
    v26 = v25;
  }
  AnonymousToken = SepGetAnonymousToken(v26, &Object);
  ObfDereferenceObject(v27);
LABEL_40:
  if ( AnonymousToken < 0 )
  {
    return (unsigned int)AnonymousToken;
  }
  v14 = Object;
  result = ObInsertObjectEx(Object, 0LL, 0, 0, 0, 0LL, 0LL);
  if ( (int)result >= 0 )
  {
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo((__int64)(v14 - 6), 1, 0x63436553u);
      ObpPushStackInfo((__int64)(v14 - 6), -1, 0x746C6644u);
    }
    *(_QWORD *)v17 = 12LL;
    *(_BYTE *)(v17 + 8) = 0;
    v18 = *(_BYTE *)(a2 + 9);
    *(_BYTE *)(v17 + 24) = 0;
    goto LABEL_11;
  }
  return result;
}
