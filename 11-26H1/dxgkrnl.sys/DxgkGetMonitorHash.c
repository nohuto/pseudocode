/*
 * XREFs of ?DxgkGetMonitorHash@@YAJU_LUID@@IPEAIPEAUD3DKMT_HASH@@@Z
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 * Callees:
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ?GetMonitorHashsForPath@CCD_TOPOLOGY@@QEAAJU_LUID@@IPEAIPEAUD3DKMT_HASH@@@Z
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 *     DxgkGetDisplayConfigBufferSizes
 *     DxgkGetPathsModality
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkGetMonitorHash(struct _LUID a1, unsigned int a2, unsigned int *a3, struct D3DKMT_HASH *a4)
{
  int DisplayConfigBufferSizes; // eax
  __int64 v9; // r8
  __int64 v10; // rdi
  unsigned __int16 v11; // ax
  int PathsModality; // eax
  __int64 v14; // rax
  const wchar_t *v15; // r9
  int v16; // [rsp+50h] [rbp-39h] BYREF
  __int128 v17; // [rsp+58h] [rbp-31h]
  __int64 v18; // [rsp+68h] [rbp-21h]
  __int16 v19; // [rsp+70h] [rbp-19h]
  __int128 v20; // [rsp+78h] [rbp-11h]
  __int64 v21; // [rsp+88h] [rbp-1h]
  _DWORD *v22; // [rsp+90h] [rbp+7h]
  char v23; // [rsp+98h] [rbp+Fh]
  int v24; // [rsp+9Ch] [rbp+13h]
  int v25; // [rsp+A0h] [rbp+17h]
  __int64 v26; // [rsp+A4h] [rbp+1Bh]
  __int64 v27; // [rsp+B0h] [rbp+27h]
  unsigned int v28; // [rsp+100h] [rbp+77h] BYREF

  if ( !a3 )
  {
    WdLogSingleEntry0(2LL);
    v14 = 13119LL;
    v15 = L"pMonitorHashArraySize cannot be null";
LABEL_14:
    WdLogGlobalForLineNumber = v14;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v15, v14, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  if ( *a3 && !a4 )
  {
    WdLogSingleEntry0(2LL);
    v14 = 13125LL;
    v15 = L"pMonitorHashArray cannot be null if caller reports non-zero size";
    goto LABEL_14;
  }
  v28 = 0;
  DisplayConfigBufferSizes = DxgkGetDisplayConfigBufferSizes(2LL, (int *)&v28, (__int64)a3);
  v10 = DisplayConfigBufferSizes;
  if ( DisplayConfigBufferSizes < 0 )
  {
    WdLogSingleEntry1(2LL, DisplayConfigBufferSizes);
    WdLogGlobalForLineNumber = 13134;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed (0x%I64x) to get display config buffer sizes",
      v10,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    v10 = v28;
    v16 = 0;
    v17 = 0LL;
    v18 = 0LL;
    v20 = 0LL;
    v19 = 0;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 1;
    v24 = 0;
    v25 = 1;
    v26 = 0LL;
    v27 = 0LL;
    CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)&v16, (unsigned __int16)v28, v9);
    if ( v22 )
    {
      v11 = *((_WORD *)v22 + 11);
    }
    else
    {
      v11 = 0;
    }
    if ( v11 >= (unsigned int)v10 )
    {
      PathsModality = DxgkGetPathsModality(64LL, v22, 0LL);
      v10 = PathsModality;
      if ( PathsModality < 0 )
      {
        WdLogSingleEntry1(2LL, PathsModality);
        WdLogGlobalForLineNumber = 13149;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DxgkGetPathsModality failed (0x%I64x)",
          v10,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      else
      {
        LODWORD(v10) = CCD_TOPOLOGY::GetMonitorHashsForPath((CCD_TOPOLOGY *)&v16, a1, a2, a3, a4);
      }
    }
    else
    {
      WdLogSingleEntry1(6LL, v10);
      WdLogGlobalForLineNumber = 13142;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate PathModality for 0x%I64x paths",
        v10,
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v10) = -1073741801;
    }
    CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v16);
  }
  return (unsigned int)v10;
}
