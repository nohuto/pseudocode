/*
 * XREFs of ??_GCBacklightController@@QEAAPEAXI@Z @ 0x180245C08
 * Callers:
 *     ??0InputGlobalToolHandler@@QEAA@XZ @ 0x1800CEDA0 (--0InputGlobalToolHandler@@QEAA@XZ.c)
 *     ?reset@?$unique_ptr@VCBacklightController@@U?$default_delete@VCBacklightController@@@std@@@std@@QEAAXPEAVCBacklightController@@@Z @ 0x1800CEF60 (-reset@-$unique_ptr@VCBacklightController@@U-$default_delete@VCBacklightController@@@std@@@std@@.c)
 *     ??1?$unique_ptr@VCBacklightController@@U?$default_delete@VCBacklightController@@@std@@@std@@QEAA@XZ @ 0x1802458E0 (--1-$unique_ptr@VCBacklightController@@U-$default_delete@VCBacklightController@@@std@@@std@@QEAA.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1803763E4 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CBacklightController *__fastcall CBacklightController::`scalar deleting destructor'(CBacklightController *this)
{
  operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
