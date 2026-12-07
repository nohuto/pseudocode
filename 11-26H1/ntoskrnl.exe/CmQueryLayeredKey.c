/*
 * XREFs of CmQueryLayeredKey
 * Callers:
 *     CmQueryKey
 * Callees:
 *     __security_check_cookie
 *     CmGetKeyFlags
 *     CmpCleanupKcbStack
 *     CmpCleanupKeyNodeStack
 *     CmpConstructNameWithStatus
 *     CmpGetKcbAtLayerHeight
 *     CmpInitializeKcbStack
 *     CmpInitializeKeyNodeStack
 *     CmpIsKeyDeletedForKeyBody
 *     CmpIsKeyStackSymlink
 *     CmpLockKcbStackShared
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpQueryKeyDataFromKeyNodeStack
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpStartKeyNodeStackFromKcbStack
 *     CmpUnlockKcbStack
 *     ExFreePoolWithTag
 *     KCBNeedsVirtualImage_0
 *     memmove
 *     memset_0
 *     SeCaptureSubjectContextEx
 *     SeReleaseSubjectContext
 */

__int64 __fastcall CmQueryLayeredKey(__int64 a1, int a2, int *a3, unsigned int a4, unsigned int *a5)
{
  __int64 v9; // r15
  signed int started; // ebx
  __int64 v11; // r8
  unsigned int v12; // ebx
  const void **v13; // r9
  unsigned int v14; // ecx
  __int64 v16; // rbx
  __int16 i; // dx
  __int64 KcbAtLayerHeight; // rax
  __int16 v19; // dx
  int v20; // ecx
  int v21; // ecx
  int v22; // edx
  BOOL v23; // ebx
  bool v24; // al
  int v25; // r8d
  BOOL v26; // ecx
  int v27; // r9d
  int v28; // r10d
  int v29; // ebx
  int v30; // eax
  char v31; // [rsp+30h] [rbp-128h]
  PVOID P; // [rsp+40h] [rbp-118h] BYREF
  _OWORD v33[2]; // [rsp+48h] [rbp-110h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+68h] [rbp-F0h] BYREF
  __int16 v35; // [rsp+C0h] [rbp-98h] BYREF
  int v36; // [rsp+C2h] [rbp-96h]
  __int16 v37; // [rsp+C6h] [rbp-92h]

  memset(v33, 0, sizeof(v33));
  v36 = 0;
  v37 = 0;
  memset_0(&v35, 0, 0x4AuLL);
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  CmpInitializeKcbStack((__int64)v33);
  v31 = 0;
  CmpInitializeKeyNodeStack((char *)&v35);
  P = 0LL;
  v9 = *(_QWORD *)(a1 + 8);
  started = CmpStartKcbStackForTopLayerKcb((__int64)v33, v9);
  if ( started < 0 )
  {
    goto LABEL_11;
  }
  CmpLockKcbStackShared((__int64)v33);
  v31 = 1;
  if ( a2 == 3 )
  {
    if ( CmpIsKeyDeletedForKeyBody(a1, 0LL) && (*(_BYTE *)(a1 + 48) & 1) != 0 )
    {
      started = -1073740763;
    }
    else
    {
      started = CmpConstructNameWithStatus(v9, &P, v11);
      if ( started >= 0 )
      {
        v12 = *(unsigned __int16 *)P + 4;
        *a5 = v12;
        if ( a4 >= 4 )
        {
          v13 = (const void **)P;
          *a3 = *(unsigned __int16 *)P;
          v14 = a4 - 4;
          if ( a4 - 4 >= *(unsigned __int16 *)v13 )
          {
            v14 = *(unsigned __int16 *)v13;
          }
          memmove(a3 + 1, v13[1], v14);
          if ( v12 > a4 )
          {
            started = -2147483643;
          }
          else
          {
            started = CmpIsKeyDeletedForKeyBody(a1, 0LL) ? 0xC000017C : 0;
          }
        }
        else
        {
          started = -1073741789;
        }
      }
    }
    goto LABEL_11;
  }
  started = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
  if ( started < 0 )
  {
    goto LABEL_11;
  }
  if ( a2 == 6 )
  {
    SeCaptureSubjectContextEx(KeGetCurrentThread(), KeGetCurrentThread()->Process, &SubjectContext);
    v23 = KCBNeedsVirtualImage_0(v9, (__int64)&SubjectContext);
    v24 = KCBNeedsVirtualImage_0(v9, (__int64)&SubjectContext);
    v25 = *(_DWORD *)(v9 + 184);
    if ( !v24 || (v20 = 2, (v25 & 0x20) != 0) )
    {
      v20 = 0;
    }
    v21 = v23 | v20;
    if ( !CmpVEEnabled || (v22 = 4, (v25 & 0x1000000) == 0) )
    {
      v22 = 0;
    }
    v29 = v21 | v22 | (8 * ((*(_DWORD *)(v9 + 184) & 0x2000000) != 0)) | (16 * ((*(_DWORD *)(v9 + 184) & 0x800000) != 0));
    SeReleaseSubjectContext(&SubjectContext);
    *a5 = 4;
    if ( a4 < 4 )
    {
      started = -1073741789;
      goto LABEL_11;
    }
    *a3 = v29;
    goto LABEL_48;
  }
  if ( a2 == 8 )
  {
    v26 = (*(_BYTE *)(*(_QWORD *)(v9 + 32) + 4120LL) & 1) == 0;
    *a5 = 4;
    if ( a4 < 4 )
    {
      started = -1073741789;
      goto LABEL_11;
    }
    *a3 = v26;
    goto LABEL_48;
  }
  v16 = 0LL;
  for ( i = *(_WORD *)(v9 + 66); i >= 0; i = v19 - 1 )
  {
    KcbAtLayerHeight = CmpGetKcbAtLayerHeight((__int64)v33, i);
    if ( *(_DWORD *)(KcbAtLayerHeight + 40) != -1 )
    {
      v16 = KcbAtLayerHeight;
      break;
    }
  }
  if ( a2 == 5 )
  {
    CmGetKeyFlags(v16, 0LL);
    if ( CmpIsKeyStackSymlink((__int64)v33) )
    {
      v27 |= 2u;
    }
    v30 = (*(_DWORD *)(v16 + 184) >> 4) & 0xF;
    *a5 = 12;
    if ( a4 < 0xC )
    {
      started = -1073741789;
      goto LABEL_11;
    }
    *a3 = v28;
    a3[1] = v27;
    a3[2] = v30;
LABEL_48:
    started = 0;
    goto LABEL_11;
  }
  started = CmpStartKeyNodeStackFromKcbStack((__int64)&v35, (__int64)v33, a1);
  if ( started >= 0 )
  {
    started = CmpQueryKeyDataFromKeyNodeStack(&v35, a2, (__int64)a3, a4, a5);
    if ( started >= 0 )
    {
      started = 0;
    }
  }
LABEL_11:
  CmpCleanupKeyNodeStack((__int64)&v35);
  if ( P )
  {
    ExFreePoolWithTag(P, 'bNMC');
  }
  if ( v31 )
  {
    CmpUnlockKcbStack((__int64)v33);
  }
  CmpCleanupKcbStack((__int64)v33);
  return (unsigned int)started;
}
