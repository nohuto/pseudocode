/*
 * XREFs of ??$IsSubclassOf@VCNotificationElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18036A3D8
 * Callers:
 *     ?CreateNotificationElement@CNotificationElementFactory@@UEAAJPEAUIAppSpace@@PEBUTILE_TEMPLATE_BIND_CONTEXT@@PEAPEAXPEAPEAG@Z @ 0x18036AA70 (-CreateNotificationElement@CNotificationElementFactory@@UEAAJPEAUIAppSpace@@PEBUTILE_TEMPLATE_BI.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IsSubclassOf<CNotificationElement>(__int64 a1)
{
  __int64 v1; // rdi

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           CNotificationElement::Class);
}
