/*
 * XREFs of ?CloneRunningShareInfo@@YAJAEBURUNNING_SHARE_INFO@@PEAU1@@Z @ 0x18046E654
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x180487A34 (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?CreateAndInitialize@ProgressTile@@SAJPEAVElement@DirectUI@@AEBURUNNING_SHARE_INFO@@HPEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x18048AB30 (-CreateAndInitialize@ProgressTile@@SAJPEAVElement@DirectUI@@AEBURUNNING_SHARE_INFO@@HPEAUIShellT.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z @ 0x18046EC3C (-FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z.c)
 */

__int64 __fastcall CloneRunningShareInfo(const struct RUNNING_SHARE_INFO *a1, unsigned __int16 **a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r9
  const unsigned __int16 *v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ebx
  const unsigned __int16 *v12; // r8
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  const unsigned __int16 *v16; // r8
  unsigned __int64 v17; // r9
  const unsigned __int16 *v18; // r8
  __int64 v20; // [rsp+20h] [rbp-18h]
  __int64 v21; // [rsp+20h] [rbp-18h]
  __int64 v22; // [rsp+20h] [rbp-18h]

  memset_0(a2, 0, 0x48uLL);
  v6 = -1LL;
  *((_DWORD *)a2 + 4) = *((_DWORD *)a1 + 4);
  v7 = -1LL;
  *((_WORD *)a2 + 28) = *((_WORD *)a1 + 28);
  *(_OWORD *)a2 = *(_OWORD *)a1;
  *((_DWORD *)a2 + 15) = *((_DWORD *)a1 + 15);
  *((_DWORD *)a2 + 16) = *((_DWORD *)a1 + 16);
  *((_DWORD *)a2 + 17) = *((_DWORD *)a1 + 17);
  v8 = (const unsigned __int16 *)*((_QWORD *)a1 + 4);
  do
    ++v7;
  while ( v8[v7] );
  v11 = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, v8, v7, v20, a2 + 4);
  if ( v11 < 0 )
    goto LABEL_16;
  v12 = (const unsigned __int16 *)*((_QWORD *)a1 + 5);
  v13 = -1LL;
  do
    ++v13;
  while ( v12[v13] );
  v11 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, v12, v13, v21, a2 + 5);
  if ( v11 < 0 )
    goto LABEL_16;
  v16 = (const unsigned __int16 *)*((_QWORD *)a1 + 6);
  if ( v16 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( v16[v17] );
    v11 = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, v16, v17, v22, a2 + 6);
  }
  if ( v11 < 0 )
    goto LABEL_16;
  v18 = (const unsigned __int16 *)*((_QWORD *)a1 + 3);
  if ( v18 )
  {
    do
      ++v6;
    while ( v18[v6] );
    v11 = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, v18, v6, v22, a2 + 3);
  }
  if ( v11 < 0 )
LABEL_16:
    FreeRunningShareInfo((struct RUNNING_SHARE_INFO *)a2);
  return (unsigned int)v11;
}
