/*
 * XREFs of ?vSet@RGNCOREOBJ@@QEAAXXZ
 * Callers:
 *     ?AddRect@CRegion@@UEAAJAEBUtagRECT@@@Z
 *     ?bUpload@RGNCOREOBJ@@QEAAHPEBJK@Z
 *     ?Combine@CRegion@@UEAAJAEBUIRegion@@W4CombineMode@2@@Z
 *     ?InitializeFromRect@CRegion@@IEAAJAEBUtagRECT@@@Z
 *     ?vSet@RGNCOREOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     GreCreateRectRgnIndirect
 *     GreSetRectRgn
 *     RGNCOREOBJ::iCombine_RGNCOREOBJ__RGNCOREOBJ::iCombine_::_2_::_lambda_1___
 *     SetOrCreateRectRgnIndirectPublic
 *     SetRectRgnIndirect
 * Callees:
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?RustOnZeroSizedScanCallback@@YAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall RGNCOREOBJ::vSet(RGNCOREOBJ *this)
{
  _QWORD *v1; // rax
  __int64 v2; // rdi
  unsigned __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rbx

  v1 = qword_1402ACAE8;
  v2 = *(_QWORD *)this;
  if ( qword_1402ACAE8 )
  {
    v5 = *qword_1402ACAE8;
    (*(void (__fastcall **)(_QWORD))(*qword_1402ACAE8 + 120LL))(*(_QWORD *)this);
    if ( !(*(unsigned int (__fastcall **)(__int64))(v5 + 176))(v2) )
    {
      GrepCaptureLiveMemoryDump(0x190u, 64LL, v2, 0LL, 0LL, 0);
    }
  }
  else
  {
    v3 = *(_QWORD *)(v2 + 8);
    *(_QWORD *)(v2 + 16) = 16LL;
    if ( v3 < 0x10 )
    {
      *(_QWORD *)(v2 + 16) = v3;
      RustOnZeroSizedScanCallback();
      v1 = qword_1402ACAE8;
    }
    *(_DWORD *)(v2 + 24) = 1;
    *(_OWORD *)(v2 + 28) = 0LL;
    if ( v1 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64))(*v1 + 208LL))(v2);
    }
    else
    {
      v4 = *(_QWORD *)v2;
    }
    *(_DWORD *)(v4 + 4) = 0x80000000;
    *(_DWORD *)v4 = 0;
    *(_QWORD *)(v4 + 8) = 0x7FFFFFFFLL;
  }
}
