/*
 * XREFs of ?_SinkWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z @ 0x180146170
 * Callers:
 *     <none>
 * Callees:
 *     ?EraseBkgnd@HWNDFloat@@IEAA_N_KPEA_J@Z @ 0x1801462C8 (-EraseBkgnd@HWNDFloat@@IEAA_N_KPEA_J@Z.c)
 *     ?GetStaticColor@HWNDFloat@@IEAA_N_KPEA_J@Z @ 0x1801C4C00 (-GetStaticColor@HWNDFloat@@IEAA_N_KPEA_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall HWNDFloat::_SinkWndProc(
        HWNDFloat *this,
        HWND a2,
        unsigned int a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 *a6)
{
  unsigned __int8 v10; // bl
  __int64 *v11; // r8
  __int64 Object; // rax
  char StaticColor; // al

  v10 = (*(__int64 (__fastcall **)(HWNDFloat *, _QWORD, unsigned __int64, __int64, __int64 *))(*(_QWORD *)this + 376LL))(
          this,
          a3,
          a4,
          a5,
          a6);
  if ( !v10 )
  {
    if ( a3 == 2 )
    {
      UiaOnDestroySink(a2);
      *((_QWORD *)this + 27) = 0LL;
      return v10;
    }
    if ( a3 != 20 )
    {
      if ( a3 == 49 )
      {
        Object = *((_QWORD *)this + 34);
      }
      else
      {
        if ( a3 != 61 )
        {
          switch ( a3 )
          {
            case 0x4Eu:
            case 0x111u:
              StaticColor = (*(__int64 (__fastcall **)(HWNDFloat *, _QWORD, unsigned __int64, __int64, __int64 *))(*(_QWORD *)this + 368LL))(
                              this,
                              a3,
                              a4,
                              a5,
                              a6);
              break;
            case 0x135u:
            case 0x138u:
              StaticColor = HWNDFloat::GetStaticColor(this, a4, a6);
              break;
            case 0x318u:
              *a6 = 0LL;
              return 1;
            default:
              return v10;
          }
          return StaticColor != 0;
        }
        if ( !(unsigned int)IsUIAutomationProviderEnabled() )
          return v10;
        Object = UiaHideOnGetObject(a2, a4, a5);
      }
      *a6 = Object;
      return 1;
    }
    StaticColor = HWNDFloat::EraseBkgnd(this, a4, v11);
    return StaticColor != 0;
  }
  return v10;
}
