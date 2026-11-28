/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18008B9F0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C05E0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801C05E0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C05F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801C05F0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@Details@WRL@Microsoft@@WCEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C0600 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801C0600.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180052180 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail,IWindowThumbnail>::QueryInterface(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v3; // edi
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v7; // r10
  int v8; // r11d

  v3 = 0;
  *a3 = 0LL;
  if ( !*(_DWORD *)a2 )
  {
    if ( *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
    {
      *a3 = a1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD *, __int64))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
      return v3;
    }
LABEL_3:
    v4 = a1 + 24;
    if ( *(_DWORD *)a2 == 1193703573
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_47267895_a4f8_4012_9e98_087c619e7cfc.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_47267895_a4f8_4012_9e98_087c619e7cfc.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_47267895_a4f8_4012_9e98_087c619e7cfc.Data4[4]
      || (v4 += 8LL, *(_DWORD *)a2 == -308502780)
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6.Data4[4] )
    {
      *a3 = v4;
      v5 = 0;
    }
    else
    {
      v5 = -2147467262;
    }
    if ( v5 == -2147467262 )
    {
      if ( InlineIsEqualGUID((const GUID *)a2, &GUID_b790c4a3_2879_4db6_ae1d_f813e83a293f) )
      {
        *a3 = v7 + 584;
        v5 = 0;
      }
      else
      {
        v5 = v8;
      }
    }
    if ( v5 < 0 )
      return (unsigned int)v5;
    goto LABEL_12;
  }
  if ( *(_DWORD *)a2 != 950506374
    || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_38a79386_a248_440a_a519_4ce1ec3f327c.Data2
    || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_38a79386_a248_440a_a519_4ce1ec3f327c.Data4
    || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_38a79386_a248_440a_a519_4ce1ec3f327c.Data4[4] )
  {
    goto LABEL_3;
  }
  *a3 = a1;
  v5 = 0;
LABEL_12:
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  return (unsigned int)v5;
}
