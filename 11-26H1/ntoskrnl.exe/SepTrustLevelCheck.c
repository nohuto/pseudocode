/*
 * XREFs of SepTrustLevelCheck
 * Callers:
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SepAccessCheckAndAuditAlarm
 *     SepCommonAccessCheckEx
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     RtlIsValidProcessTrustLabelSid
 *     SeLockSubjectContext
 *     SeUnlockSubjectContext
 */

__int64 __fastcall SepTrustLevelCheck(
        __int64 a1,
        __int64 a2,
        struct _SECURITY_SUBJECT_CONTEXT *a3,
        __int64 a4,
        void *a5,
        char a6,
        int *a7)
{
  __int16 v7; // di
  unsigned int v8; // r10d
  __int64 result; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rbx
  unsigned int i; // ecx
  int v16; // esi
  _QWORD *ClientToken; // r9
  PACCESS_TOKEN PrimaryToken; // rax
  _DWORD *v19; // rcx
  bool v20; // al
  void *v21; // r8
  __int64 v22; // r8
  char v23; // r11
  unsigned int v24; // ebx
  __int64 v25; // r8
  struct _KTHREAD *CurrentThread; // rax

  v7 = *(_WORD *)(a2 + 2);
  v8 = 0;
  if ( (v7 & 0x10) == 0 )
  {
LABEL_2:
    result = 0LL;
    *a7 = -1;
    return result;
  }
  while ( 1 )
  {
    if ( v7 >= 0 )
    {
      v13 = *(_QWORD *)(a2 + 24);
    }
    else
    {
      v12 = *(unsigned int *)(a2 + 12);
      if ( !(_DWORD)v12 )
      {
        goto LABEL_2;
      }
      v13 = a2 + v12;
    }
    if ( !v13 )
    {
      goto LABEL_2;
    }
    v14 = v13 + 8;
    for ( i = 0; ; ++i )
    {
      if ( i >= *(unsigned __int16 *)(v13 + 4) )
      {
        goto LABEL_2;
      }
      if ( i >= v8 && *(_BYTE *)v14 == 20 )
      {
        break;
      }
      v14 += *(unsigned __int16 *)(v14 + 2);
    }
    if ( (*(_BYTE *)(v14 + 1) & 8) == 0 )
    {
      break;
    }
    v8 = i + 1;
    if ( !v14 )
    {
      goto LABEL_2;
    }
  }
  if ( v14 == -8 )
  {
    goto LABEL_2;
  }
  v16 = *(_DWORD *)(v14 + 4);
  if ( a6 )
  {
    if ( a4 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceSharedLite(*(PERESOURCE *)(a4 + 48), 1u);
    }
    else
    {
      SeLockSubjectContext(a3);
    }
  }
  if ( a4 )
  {
    v21 = a5;
    goto LABEL_22;
  }
  ClientToken = a3->ClientToken;
  if ( !a3->ClientToken )
  {
LABEL_21:
    v21 = (void *)*((_QWORD *)a3->PrimaryToken + 138);
LABEL_22:
    if ( v21 && !RtlIsValidProcessTrustLabelSid(v21) )
    {
      v24 = -1073741811;
      goto LABEL_30;
    }
    if ( !RtlIsValidProcessTrustLabelSid((PSID)(v14 + 8)) )
    {
      v24 = -1073741811;
      goto LABEL_30;
    }
    if ( v22 )
    {
      if ( *(_DWORD *)(v22 + 8) >= *(_DWORD *)(v14 + 16) && *(_DWORD *)(v22 + 12) >= *(_DWORD *)(v14 + 20) )
      {
        goto LABEL_28;
      }
    }
    else if ( !*(_DWORD *)(v14 + 16) )
    {
LABEL_28:
      *a7 = -1;
LABEL_29:
      v24 = 0;
      goto LABEL_30;
    }
    *a7 = v16 | 0x1000000;
    goto LABEL_29;
  }
  PrimaryToken = a3->PrimaryToken;
  if ( !*((_QWORD *)PrimaryToken + 138) || RtlIsValidProcessTrustLabelSid(*((PSID *)PrimaryToken + 138)) )
  {
    v19 = (_DWORD *)ClientToken[138];
    if ( !v19 )
    {
LABEL_19:
      v20 = 1;
      goto LABEL_20;
    }
    if ( !RtlIsValidProcessTrustLabelSid(v19) )
    {
      v24 = -1073741811;
      goto LABEL_30;
    }
    if ( v25 )
    {
      if ( *(_DWORD *)(v25 + 8) >= v19[2] && *(_DWORD *)(v25 + 12) >= v19[3] )
      {
        goto LABEL_19;
      }
      v20 = 0;
    }
    else
    {
      v20 = v19[2] == 0;
    }
LABEL_20:
    if ( v20 )
    {
      v21 = v19;
      goto LABEL_22;
    }
    goto LABEL_21;
  }
  v24 = -1073741811;
LABEL_30:
  if ( !v23 )
  {
    return v24;
  }
  if ( a4 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(a4 + 48));
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    return v24;
  }
  SeUnlockSubjectContext(a3);
  return v24;
}
