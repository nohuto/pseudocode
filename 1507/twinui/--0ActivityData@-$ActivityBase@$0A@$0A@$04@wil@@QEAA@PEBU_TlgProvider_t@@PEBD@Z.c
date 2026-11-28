/*
 * XREFs of ??0ActivityData@?$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD@Z @ 0x1801BE140
 * Callers:
 *     ??0ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAA@AEBV01@@Z @ 0x1804BC8F4 (--0ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall wil::ActivityBase<0,0,5>::ActivityData::ActivityData(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rcx

  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 40) = a2;
  *(_BYTE *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 56) = a3;
  *(_BYTE *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 84) = 0;
  *(_DWORD *)(a1 + 80) = 1;
  v4 = (_QWORD *)(a1 + 88);
  v4[18] = 0LL;
  v4[19] = 0LL;
  memset_0(v4, 0, 0x90uLL);
  *(_QWORD *)(a1 + 248) = 0LL;
  return a1;
}
