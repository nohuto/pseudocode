/*
 * XREFs of ?DispConfigConvertFromVidPn@@YAJPEAU_DXGK_WIN32K_PARAM_DATA@@PEAVDXGADAPTER@@PEAVDMMVIDPN@@E@Z
 * Callers:
 *     ?CommitVidPnViaSDC@VIDPN_MGR@@QEAAJPEAVDMMVIDPN@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?ConvertPathModalityToDisplayConfig@@YAJPEAUD3DKMT_GETPATHSMODALITY@@_N1AEAUQDC_CONTEXT@@@Z
 *     ?ConvertVidPnToPathsModality@CCD_BTL@@QEAAJPEAVDMMVIDPN@@PEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?Global@CCD_BTL@@SAAEAV1@XZ
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DispConfigConvertFromVidPn(
        struct _DXGK_WIN32K_PARAM_DATA *a1,
        struct DXGADAPTER *a2,
        struct DMMVIDPN *a3,
        char a4)
{
  __int64 v7; // r14
  char *Pool2; // rax
  char *v9; // rdi
  CCD_BTL *v11; // rax
  int v12; // ebx
  unsigned int v13; // r10d
  unsigned int v14; // edx
  char *v15; // r8
  __int64 v16; // r9
  int v17; // [rsp+50h] [rbp-28h] BYREF
  unsigned int v18; // [rsp+54h] [rbp-24h]
  char *v19; // [rsp+58h] [rbp-20h]
  char *v20; // [rsp+60h] [rbp-18h]
  struct D3DKMT_GETPATHSMODALITY *v21; // [rsp+C0h] [rbp+48h] BYREF

  if ( !a1 || !a2 || !a3 )
  {
    WdLogSingleEntry0(1LL, a2);
    WdLogGlobalForLineNumber = 1856;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"io_pContext && i_pAdapter && i_pDmmVidPn",
      1856LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( a1->NumModeArrayElements || a1->NumPathArrayElements )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1857;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(io_pContext->NumModeArrayElements == 0) && (io_pContext->NumPathArrayElements == 0)",
      1857LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( a1->PathsArray || a1->ModesArray )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1858;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(io_pContext->PathsArray == NULL) && (io_pContext->ModesArray == NULL)",
      1858LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v7 = *((unsigned int *)a3 + 34);
  a1->NumPathArrayElements = v7;
  v17 = 0;
  v20 = 0LL;
  v18 = v7;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 216 * v7, 'NPdV');
  v19 = Pool2;
  v9 = Pool2;
  a1->PathsArray = Pool2;
  if ( Pool2 )
  {
    if ( (_DWORD)v7 )
    {
      memset(Pool2, 0, 216 * v7);
    }
    v20 = v9;
    LOBYTE(v17) = 0;
    v21 = 0LL;
    a1->SDCFlags = a4 != 0 ? 144 : 4768;
    v11 = CCD_BTL::Global();
    v12 = CCD_BTL::ConvertVidPnToPathsModality(v11, a3, &v21);
    if ( v12 >= 0 )
    {
      v12 = ConvertPathModalityToDisplayConfig(v21, 0, 0, (struct QDC_CONTEXT *)&v17);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v21);
      v13 = v18;
      v14 = 0;
      if ( v18 )
      {
        v15 = v19;
        do
        {
          v16 = 216LL * v14;
          *(_QWORD *)&v15[v16] |= 0x8000000000000000uLL;
          if ( a4 )
          {
            *(_QWORD *)&v15[v16] &= 0xFFFFFBFFFFFCF478uLL;
          }
          ++v14;
        }
        while ( v14 < v13 );
      }
    }
    else
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v21);
    }
    return (unsigned int)v12;
  }
  else
  {
    WdLogSingleEntry1(6LL, (unsigned int)v7);
    WdLogGlobalForLineNumber = 1880;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Unable to allocate %I64u dispconfig paths for conversion.",
      v7,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
}
