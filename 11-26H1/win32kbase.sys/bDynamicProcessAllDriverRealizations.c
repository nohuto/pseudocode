/*
 * XREFs of bDynamicProcessAllDriverRealizations
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     bDynamicModeChange
 * Callees:
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?ulGlobalBrushUnique@BRUSH@@QEAAKXZ
 *     _guard_dispatch_icall
 *     HmgSafeNextObjt
 *     IsPDEVOBJ_bDisableHalftoneSupported
 *     pProcessDfbSurfaces2
 *     vDynamicConvertNewSurfaceDCs
 */

__int64 __fastcall bDynamicProcessAllDriverRealizations(__int64 a1, __int64 a2, int a3)
{
  unsigned __int8 v4; // cf
  __int64 v6; // rdi
  unsigned int v7; // r14d
  bool v8; // r12
  unsigned int v9; // ebx
  __int64 v10; // rsi
  __int64 v11; // r10
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  unsigned int i; // ecx
  __int64 *v15; // rbx
  BRUSH *v16; // rcx
  unsigned int v17; // esi
  __int64 v19; // rcx
  void (__fastcall *v20)(__int64 *); // rax
  int (*v21)(void); // rax
  __int64 v22; // rcx
  __int64 v23; // rbx
  void (__fastcall *v24)(__int64); // rax
  __int64 v25; // [rsp+70h] [rbp+40h] BYREF
  __int64 *v26; // [rsp+78h] [rbp+48h] BYREF
  __int64 v27; // [rsp+88h] [rbp+58h] BYREF

  v27 = a1;
  v4 = _bittest((const signed __int32 *)(a1 + 2112), 0x10u);
  v26 = 0LL;
  v6 = a1;
  v7 = 1;
  v8 = v4 && a2 && _bittest((const signed __int32 *)(a2 + 2112), 0x10u);
  v9 = 0;
LABEL_4:
  v10 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v25 = 0LL;
  while ( 1 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**(_QWORD **)(v10 + 8) + 32LL))(
           *(_QWORD *)(v10 + 8),
           v9,
           &v25);
    if ( !v9 )
    {
      break;
    }
    if ( *(_BYTE *)(v25 + 14) == 5 )
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v10 + 8) + 96LL))(*(_QWORD *)(v10 + 8), v9);
      a1 = *(unsigned __int8 *)(v25 + 12);
      v12 = (unsigned __int16)v9 | (unsigned __int64)(*(unsigned __int16 *)(v25 + 12) << 16);
      if ( (_DWORD)v12 == (unsigned int)*(_QWORD *)v11 )
      {
        if ( v12 )
        {
          if ( *(_QWORD *)(v11 + 48) == v6
            && (*(_DWORD *)(v11 + 112) & 0x800000) != 0
            && !*(_QWORD *)(v11 + 560)
            && *(_QWORD *)(v11 + 40)
            && (a3 || (*(_DWORD *)(v11 + 116) & 1) == 0)
            && (!v8 || (*(_DWORD *)(v11 + 116) & 4) == 0) )
          {
            a1 = (unsigned int)-(pProcessDfbSurfaces2(v11, 0, 0, 1, a2) != 0);
            v7 &= a1;
          }
          goto LABEL_4;
        }
      }
      else
      {
        GrepCaptureLiveMemoryDump(0x190u, 47LL, v25, *(_QWORD *)v11, v12, 0);
      }
    }
  }
  vDynamicConvertNewSurfaceDCs(v6, 0LL);
  if ( v7 )
  {
    if ( *(_QWORD *)(v27 + 3024) )
    {
      v21 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v13) + 24) + 1840LL);
      if ( v21 )
      {
        if ( v21() >= 0 )
        {
          v23 = v27;
          v24 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v22) + 24) + 1848LL);
          if ( v24 )
          {
            v24(v23);
          }
        }
      }
    }
    for ( i = 0; ; i = v17 )
    {
      v17 = HmgSafeNextObjt(i, 16, &v26);
      if ( !v17 )
      {
        break;
      }
      v15 = v26;
      *((_DWORD *)v26 + 28) = -1;
      *((_DWORD *)v15 + 11) = BRUSH::ulGlobalBrushUnique(v16);
    }
    if ( *(_QWORD *)(v6 + 1512) )
    {
      if ( (int)IsPDEVOBJ_bDisableHalftoneSupported() >= 0 )
      {
        v20 = *(void (__fastcall **)(__int64 *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v19) + 24) + 1544LL);
        if ( v20 )
        {
          v20(&v27);
        }
      }
    }
  }
  return v7;
}
