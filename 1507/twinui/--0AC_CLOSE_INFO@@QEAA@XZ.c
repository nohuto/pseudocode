/*
 * XREFs of ??0AC_CLOSE_INFO@@QEAA@XZ @ 0x180062910
 * Callers:
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x18001E8F0 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUICloseP.c)
 *     ??0CAppCrusher@@QEAA@XZ @ 0x1800C92D8 (--0CAppCrusher@@QEAA@XZ.c)
 * Callees:
 *     ?Clear@AC_CLOSE_INFO@@QEAAXXZ @ 0x1800628D4 (-Clear@AC_CLOSE_INFO@@QEAAXXZ.c)
 */

AC_CLOSE_INFO *__fastcall AC_CLOSE_INFO::AC_CLOSE_INFO(AC_CLOSE_INFO *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  AC_CLOSE_INFO::Clear(this);
  return this;
}
