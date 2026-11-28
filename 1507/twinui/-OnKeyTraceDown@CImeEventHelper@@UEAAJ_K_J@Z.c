/*
 * XREFs of ?OnKeyTraceDown@CImeEventHelper@@UEAAJ_K_J@Z @ 0x180567090
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_UpdatePossibleFocusLossKeyState@CImeEventHelper@@AEAAX_K_N@Z @ 0x18056909C (-_UpdatePossibleFocusLossKeyState@CImeEventHelper@@AEAAX_K_N@Z.c)
 */

__int64 __fastcall CImeEventHelper::OnKeyTraceDown(CImeEventHelper *this, unsigned __int64 a2, __int64 a3)
{
  CImeEventHelper *v3; // r14
  bool v7; // bp
  char v8; // al
  __int64 v9; // r15
  int v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v3 = (CImeEventHelper *)((char *)this - 32);
  if ( (*(int (__fastcall **)(char *, int *))(*((_QWORD *)this - 4) + 88LL))((char *)this - 32, &v11) >= 0 && v11 )
  {
    v7 = 0;
    if ( (*(unsigned int (__fastcall **)(CImeEventHelper *))(*(_QWORD *)v3 + 48LL))(v3)
      && *((_QWORD *)this + 12)
      && ((a2 - 38) & 0xFFFFFFFFFFFFFFFDuLL) == 0 )
    {
      v8 = 0;
      if ( a2 == 40 )
      {
        if ( !*((_BYTE *)this + 280) )
        {
          v8 = 1;
          *((_BYTE *)this + 280) = 1;
        }
      }
      else if ( a2 == 38 && *((_BYTE *)this + 280) )
      {
        v8 = 1;
        *((_BYTE *)this + 280) = 0;
      }
      v9 = *((_QWORD *)this + 13);
      v7 = !v9
        || !v8
        || (*(int (__fastcall **)(_QWORD, unsigned __int64, __int64, __int64 *))(*(_QWORD *)v9 + 40LL))(
             *((_QWORD *)this + 13),
             a2,
             a3,
             &v12) < 0
        || !(_DWORD)v12;
    }
    if ( (*(unsigned int (__fastcall **)(CImeEventHelper *))(*(_QWORD *)v3 + 56LL))(v3) )
      CImeEventHelper::_UpdatePossibleFocusLossKeyState(v3, a2, 1);
    if ( v7 )
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 14))(
             *((_QWORD *)this + 14),
             &GUID_90804fa5_246a_4ded_9cc5_ed76b7214c76,
             &v12) >= 0 )
        (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v12 + 24LL))(v12, a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
  }
  return 0LL;
}
