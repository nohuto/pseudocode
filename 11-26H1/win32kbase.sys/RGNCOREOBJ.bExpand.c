/*
 * XREFs of ?bExpand@RGNCOREOBJ@@QEAA_NK@Z
 * Callers:
 *     ?bUpload@RGNCOREOBJ@@QEAAHPEBJK@Z
 *     ?UploadForFloodFill@RGNCOREOBJ@@QEAAJPEBJKPEAJK@Z
 *     RGNCOREOBJ::bMerge__RGNCOREOBJ::bMerge_::_2_::_lambda_1___
 * Callees:
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?get_sizeScanAlloc@REGION_CORE@@IEBAKXZ
 *     ?set_sizeScanAlloc@REGION_CORE@@IEAAXK@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memmove
 */

bool __fastcall RGNCOREOBJ::bExpand(REGION_CORE **this, unsigned int a2)
{
  unsigned int sizeScanAlloc; // ebx
  unsigned int sizeScan; // r14d
  PVOID v6; // rax
  void *v7; // rbp
  struct SCAN *pScan; // rax
  char *v9; // rax

  sizeScanAlloc = REGION_CORE::get_sizeScanAlloc(*this);
  if ( a2 <= sizeScanAlloc )
  {
LABEL_6:
    LOBYTE(v6) = 1;
    return (char)v6;
  }
  sizeScan = REGION_CORE::get_sizeScan(*this);
  v6 = Win32AllocPoolZInitImpl(256LL, a2, 1852011335LL);
  v7 = v6;
  if ( v6 )
  {
    if ( sizeScanAlloc < sizeScan )
    {
      sizeScan = sizeScanAlloc;
    }
    pScan = REGION_CORE::get_pScan(*this);
    memmove(v7, pScan, sizeScan);
    v9 = (char *)REGION_CORE::get_pScan(*this);
    GreDeleteFastMutex(v9);
    *(_QWORD *)*this = v7;
    REGION_CORE::set_sizeScanAlloc(*this, a2);
    goto LABEL_6;
  }
  return (char)v6;
}
