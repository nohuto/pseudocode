/*
 * XREFs of ?s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@QEBVOperationTileHeader@@PEAVElement@DirectUI@@PEAKPEAPEAV78@@Z @ 0x180345094
 * Callers:
 *     ?_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@DirectUI@@@Z @ 0x1803390A0 (-_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@D.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0ConflictInterruptElement@@QEAA@XZ @ 0x18032FB00 (--0ConflictInterruptElement@@QEAA@XZ.c)
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x18033C9C4 (-_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUICo.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1804E7554 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall ConflictInterruptElement::s_CreateInstance(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int a3,
        struct IConflictInterrupt *a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        struct DirectUI::Element **a9)
{
  struct DirectUI::Element *v12; // rbx
  ConflictInterruptElement *v13; // rax
  CDUIResourceManager *v14; // rcx
  struct DirectUI::Element *v15; // r9
  DirectUI::Element *v16; // rsi
  int v17; // edi
  __int64 v18; // rdx
  struct DirectUI::Element *v20; // [rsp+48h] [rbp-50h] BYREF

  v12 = 0LL;
  *a9 = 0LL;
  v13 = (ConflictInterruptElement *)DirectUI::HAllocAndZero((DirectUI *)0x120);
  v16 = v13;
  if ( v13 )
  {
    ConflictInterruptElement::ConflictInterruptElement(v13);
    v17 = DirectUI::Element::Initialize(v16, 0, 0LL, 0LL);
    if ( v17 < 0 )
      DirectUI::Element::Destroy(v16, 0);
    else
      v12 = v16;
  }
  else
  {
    v17 = -2147024882;
  }
  if ( v17 >= 0 )
  {
    v17 = CDUIResourceManager::CreateElement(v14, L"idConflictInterrupt", v12, v15, 0LL, &v20);
    if ( v17 >= 0 )
    {
      v17 = ConflictInterruptElement::_Initialize((OperationTileHeader **)v12, v18, a2, a3, a4, a5, a6);
      if ( v17 >= 0 )
      {
        *a9 = v12;
        v12 = 0LL;
      }
    }
    if ( v12 )
      DirectUI::Element::Destroy(v12, 0);
  }
  return (unsigned int)v17;
}
