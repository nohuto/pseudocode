/*
 * XREFs of IUnknown_GetSelection @ 0x180515ECC
 * Callers:
 *     ?CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x180271AD0 (-CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OP.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IUnknown_GetSelection(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), __int64 a2, _QWORD *a3)
{
  int v4; // esi
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  *a3 = 0LL;
  v4 = -2147467259;
  if ( a1 )
  {
    v4 = (**a1)(a1, &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c, &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD *))(*(_QWORD *)v6 + 32LL))(
             v6,
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v4;
}
