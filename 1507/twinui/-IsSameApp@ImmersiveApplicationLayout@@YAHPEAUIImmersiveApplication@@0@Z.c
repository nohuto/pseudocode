/*
 * XREFs of ?IsSameApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@0@Z @ 0x18052BF10
 * Callers:
 *     ?ApplicationChanged@CLockScreenCallBroker@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18037B400 (-ApplicationChanged@CLockScreenCallBroker@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PE.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ImmersiveApplicationLayout::IsSameApp(
        ImmersiveApplicationLayout *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3)
{
  __int64 result; // rax
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  v4 = 0;
  if ( !this )
    return a2 == 0LL;
  if ( a2 )
  {
    (*(void (__fastcall **)(ImmersiveApplicationLayout *, struct IImmersiveApplication *, unsigned int *))(*(_QWORD *)this + 104LL))(
      this,
      a2,
      &v4);
    return v4;
  }
  return result;
}
