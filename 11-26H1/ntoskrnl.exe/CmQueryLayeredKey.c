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
  unsigned int v11; // ebx
  const void **v12; // r9
  unsigned int v13; // ecx
  __int64 v15; // rbx
  __int16 i; // dx
  __int64 KcbAtLayerHeight; // rax
  __int16 v18; // dx
  int v19; // ecx
  BOOL v20; // ecx
  int v21; // edx
  _BOOL8 v22; // rbx
  bool v23; // al
  int v24; // r8d
  BOOL v25; // ecx
  int v26; // r9d
  int v27; // r10d
  int v28; // ebx
  int v29; // eax
  char v30; // [rsp+30h] [rbp-128h]
  PVOID P; // [rsp+40h] [rbp-118h] BYREF
  _OWORD v32[2]; // [rsp+48h] [rbp-110h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+68h] [rbp-F0h] BYREF
  __int16 v34; // [rsp+C0h] [rbp-98h] BYREF
  int v35; // [rsp+C2h] [rbp-96h]
  __int16 v36; // [rsp+C6h] [rbp-92h]

  memset(v32, 0, sizeof(v32));
  v35 = 0;
  v36 = 0;
  memset_0(&v34, 0, 0x4AuLL);
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  CmpInitializeKcbStack((__int64)v32);
  v30 = 0;
  CmpInitializeKeyNodeStack((char *)&v34);
  P = 0LL;
  v9 = *(_QWORD *)(a1 + 8);
  started = CmpStartKcbStackForTopLayerKcb((__int64)v32, v9);
  if ( started < 0 )
  {
    goto LABEL_11;
  }
  CmpLockKcbStackShared((__int64)v32);
  v30 = 1;
  if ( a2 == 3 )
  {
    if ( CmpIsKeyDeletedForKeyBody(a1, 0LL) && (*(_BYTE *)(a1 + 48) & 1) != 0 )
    {
      started = -1073740763;
    }
    else
    {
      started = CmpConstructNameWithStatus(v9, &P);
      if ( started >= 0 )
      {
        v11 = *(unsigned __int16 *)P + 4;
        *a5 = v11;
        if ( a4 >= 4 )
        {
          v12 = (const void **)P;
          *a3 = *(unsigned __int16 *)P;
          v13 = a4 - 4;
          if ( a4 - 4 >= *(unsigned __int16 *)v12 )
          {
            v13 = *(unsigned __int16 *)v12;
          }
          memmove(a3 + 1, v12[1], v13);
          if ( v11 > a4 )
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
    v22 = KCBNeedsVirtualImage_0(v9);
    v23 = KCBNeedsVirtualImage_0(v9);
    v24 = *(_DWORD *)(v9 + 184);
    if ( !v23 || (v19 = 2, (v24 & 0x20) != 0) )
    {
      v19 = 0;
    }
    v20 = v22 | v19;
    if ( !CmpVEEnabled || (v21 = 4, (v24 & 0x1000000) == 0) )
    {
      v21 = 0;
    }
    v28 = v20 | v21 | (8 * ((*(_DWORD *)(v9 + 184) & 0x2000000) != 0)) | (16 * ((*(_DWORD *)(v9 + 184) & 0x800000) != 0));
    SeReleaseSubjectContext(&SubjectContext);
    *a5 = 4;
    if ( a4 < 4 )
    {
      started = -1073741789;
      goto LABEL_11;
    }
    *a3 = v28;
    goto LABEL_48;
  }
  if ( a2 == 8 )
  {
    v25 = (*(_BYTE *)(*(_QWORD *)(v9 + 32) + 4120LL) & 1) == 0;
    *a5 = 4;
    if ( a4 < 4 )
    {
      started = -1073741789;
      goto LABEL_11;
    }
    *a3 = v25;
    goto LABEL_48;
  }
  v15 = 0LL;
  for ( i = *(_WORD *)(v9 + 66); i >= 0; i = v18 - 1 )
  {
    KcbAtLayerHeight = CmpGetKcbAtLayerHeight((__int64)v32, i);
    if ( *(_DWORD *)(KcbAtLayerHeight + 40) != -1 )
    {
      v15 = KcbAtLayerHeight;
      break;
    }
  }
  if ( a2 == 5 )
  {
    CmGetKeyFlags(v15, 0LL);
    if ( CmpIsKeyStackSymlink((__int64)v32) )
    {
      v26 |= 2u;
    }
    v29 = (*(_DWORD *)(v15 + 184) >> 4) & 0xF;
    *a5 = 12;
    if ( a4 < 0xC )
    {
      started = -1073741789;
      goto LABEL_11;
    }
    *a3 = v27;
    a3[1] = v26;
    a3[2] = v29;
LABEL_48:
    started = 0;
    goto LABEL_11;
  }
  started = CmpStartKeyNodeStackFromKcbStack((__int64)&v34, (__int64)v32, a1);
  if ( started >= 0 )
  {
    started = CmpQueryKeyDataFromKeyNodeStack(&v34, a2, (__int64)a3, a4, a5);
    if ( started >= 0 )
    {
      started = 0;
    }
  }
LABEL_11:
  CmpCleanupKeyNodeStack((__int64)&v34);
  if ( P )
  {
    ExFreePoolWithTag(P, 'bNMC');
  }
  if ( v30 )
  {
    CmpUnlockKcbStack((__int64)v32);
  }
  CmpCleanupKcbStack((__int64)v32);
  return (unsigned int)started;
}
