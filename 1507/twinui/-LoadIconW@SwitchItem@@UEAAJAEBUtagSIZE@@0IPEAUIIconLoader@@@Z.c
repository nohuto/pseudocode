/*
 * XREFs of ?LoadIconW@SwitchItem@@UEAAJAEBUtagSIZE@@0IPEAUIIconLoader@@@Z @ 0x1800B1F10
 * Callers:
 *     <none>
 * Callees:
 *     ?LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z @ 0x1800B20C0 (-LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall SwitchItem::LoadIconW(
        unsigned __int64 this,
        const struct tagSIZE *a2,
        const struct tagSIZE *a3,
        unsigned int a4,
        struct IIconLoader *a5)
{
  struct IApplicationView *v5; // r12
  __int64 (__fastcall *v6)(CIconLoader *__hidden, struct IApplicationView *, const struct tagSIZE *, const struct tagSIZE *, unsigned int, struct ISwitchItem *); // rsi

  v5 = *(struct IApplicationView **)(this + 24);
  v6 = *(__int64 (__fastcall **)(CIconLoader *__hidden, struct IApplicationView *, const struct tagSIZE *, const struct tagSIZE *, unsigned int, struct ISwitchItem *))(*(_QWORD *)a5 + 24LL);
  if ( v6 == CIconLoader::LoadIconW )
    return CIconLoader::LoadIconW(a5, v5, a2, a3, a4, (struct ISwitchItem *)(this & -(__int64)(this != 64)));
  else
    return v6(a5, v5, a2, a3, a4, (struct ISwitchItem *)(this & -(__int64)(this != 64)));
}
