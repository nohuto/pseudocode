/*
 * XREFs of MiResolveMappedFileFault
 * Callers:
 *     MiIssueFlowThroughFault
 *     MiResolveProtoPteFault
 * Callees:
 *     memset_0
 *     MiBuildMdlForMappedFileFault
 *     MiFinishMdlForMappedFileFault
 *     MiFreeInPageSupportBlock
 *     MiPickClusterForMappedFileFault
 *     MiResolveMappedFileFaultByCopying
 *     MiResolveMappedFileFaultGetClusterInfo
 *     MiResolveMappedFileFaultGetCopyExtents
 *     MiResolveMappedFileFaultGetInPageSupport
 *     MiResolveMappedFileFaultInitialize
 *     MiReturnCommit
 *     MiReturnResident
 *     MiUnlockProtoPoolPage
 */

__int64 __fastcall MiResolveMappedFileFault(__int64 *a1, _SLIST_ENTRY *a2, __int64 a3, _SLIST_ENTRY **a4)
{
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r14
  _SLIST_ENTRY *v13; // rsi
  PSLIST_ENTRY v14; // rdx
  _QWORD *v15; // rbx
  __int64 v16; // r9
  _BYTE *v17; // r8
  _EX_RUNDOWN_REF *v18; // rcx
  unsigned __int64 v19; // r15
  _EX_RUNDOWN_REF *v20; // r14
  unsigned int v21; // eax
  __int64 v22; // rbx
  unsigned __int64 v23; // r15
  unsigned int v24; // eax
  __int64 *v25; // r9
  __int64 v26; // [rsp+28h] [rbp-D8h]
  __int64 *v27; // [rsp+50h] [rbp-B0h] BYREF
  _SLIST_ENTRY *v28; // [rsp+58h] [rbp-A8h]
  __int64 v29; // [rsp+60h] [rbp-A0h]
  _SLIST_ENTRY **v30; // [rsp+68h] [rbp-98h]
  _QWORD v31[3]; // [rsp+70h] [rbp-90h] BYREF
  int v32; // [rsp+88h] [rbp-78h]
  __int64 v33; // [rsp+90h] [rbp-70h]
  int v34; // [rsp+A0h] [rbp-60h]
  unsigned int v35; // [rsp+A4h] [rbp-5Ch]
  _SLIST_ENTRY *v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h]
  __int64 v38; // [rsp+C0h] [rbp-40h]
  _EX_RUNDOWN_REF *v39; // [rsp+C8h] [rbp-38h]
  PSLIST_ENTRY ListEntry; // [rsp+D0h] [rbp-30h]
  int v41; // [rsp+D8h] [rbp-28h]
  unsigned int v42; // [rsp+DCh] [rbp-24h]
  char v43; // [rsp+E0h] [rbp-20h]
  char v44[16]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v45; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v46; // [rsp+150h] [rbp+50h] BYREF
  unsigned __int64 v47; // [rsp+158h] [rbp+58h] BYREF
  _EX_RUNDOWN_REF *v48; // [rsp+160h] [rbp+60h]

  v47 = 0LL;
  v46 = 0LL;
  memset_0(v31, 0, 0x98uLL);
  v27 = a1;
  v28 = a2;
  v30 = a4;
  v29 = a3;
  *a4 = 0LL;
  result = MiResolveMappedFileFaultInitialize((__int64 *)&v27);
  if ( (_DWORD)result != -1073741802 )
  {
    return result;
  }
  v34 = 0;
  v32 = 0;
  if ( (*(_DWORD *)(v33 + 56) & 0x30000000) != 0x10000000
    || (MiResolveMappedFileFaultGetCopyExtents((__int64)&v27), v32 != 2) )
  {
    MiResolveMappedFileFaultGetClusterInfo((__int64)&v27);
  }
  result = MiResolveMappedFileFaultGetInPageSupport((__int64)&v27);
  if ( (int)result >= 0 )
  {
    v12 = -1LL;
    v45 = -1LL;
    if ( !v43 )
    {
LABEL_6:
      v13 = ListEntry;
      v14 = ListEntry;
      v15 = (_QWORD *)v31[0];
      v16 = v37;
      v17 = (_BYTE *)v31[0];
      *((_QWORD *)&ListEntry[10].Next + 1) = v38;
      v14[15].Next = v28;
      v14[12].Next = v36;
      *((_DWORD *)&v14[11].Next + 2) = v41;
      v18 = v39;
      v14[10].Next = (_SLIST_ENTRY *)a3;
      v48 = v18;
      v19 = MiPickClusterForMappedFileFault((__int64)v18, (__int64)v14, v17, v16, v12, &v47, &v46);
      v26 = v12;
      v20 = v48;
      v21 = MiBuildMdlForMappedFileFault((__int64)v13, v47, v46, v48, v19, v26, v35, v15, a1, (__int64)v44);
      v22 = v21;
      if ( v21 != v19 )
      {
        v23 = v19 - v21;
        MiReturnResident((__int64)v20, v23);
        MiReturnCommit((__int64)v20, v23, 0);
      }
      if ( (_DWORD)v22 )
      {
        v24 = v42;
        v25 = (__int64 *)v31[1];
        *a4 = v13;
        MiFinishMdlForMappedFileFault((__int64)v13, a1[2], v22, v25, v24);
        return 3221435187LL;
      }
      else
      {
        MiUnlockProtoPoolPage(a3, 0x11u);
        MiFreeInPageSupportBlock(v13);
        return 3221225495LL;
      }
    }
    result = MiResolveMappedFileFaultByCopying((__int64 *)&v27, v9, v10, v11);
    if ( (int)result >= 0 )
    {
      v12 = v45;
      goto LABEL_6;
    }
  }
  if ( (_DWORD)result == -1073532109 )
  {
    *a4 = ListEntry;
  }
  return result;
}
