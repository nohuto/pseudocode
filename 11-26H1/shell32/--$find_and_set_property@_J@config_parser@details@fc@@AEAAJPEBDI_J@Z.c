/*
 * XREFs of ??$find_and_set_property@_J@config_parser@details@fc@@AEAAJPEBDI_J@Z @ 0x1802D9E38
 * Callers:
 *     ?save_value@config_parser@details@fc@@UEAAJPEBDID@Z @ 0x1802E59A0 (-save_value@config_parser@details@fc@@UEAAJPEBDID@Z.c)
 *     ?save_value@config_parser@details@fc@@UEAAJPEBDIF@Z @ 0x1802E5A00 (-save_value@config_parser@details@fc@@UEAAJPEBDIF@Z.c)
 *     ?save_value@config_parser@details@fc@@UEAAJPEBDIJ@Z @ 0x1802E5A60 (-save_value@config_parser@details@fc@@UEAAJPEBDIJ@Z.c)
 *     ?save_value@config_parser@details@fc@@UEAAJPEBDI_J@Z @ 0x1802E5B10 (-save_value@config_parser@details@fc@@UEAAJPEBDI_J@Z.c)
 * Callees:
 *     ?error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z @ 0x1802E4240 (-error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z.c)
 *     ?find_property@config_parser@details@fc@@AEAAJPEBDIAEAPEAUvproperty@23@@Z @ 0x1802E433C (-find_property@config_parser@details@fc@@AEAAJPEBDIAEAPEAUvproperty@23@@Z.c)
 *     ?flight_id_ignored@config_parser@details@fc@@AEAA_NI@Z @ 0x1802E47C0 (-flight_id_ignored@config_parser@details@fc@@AEAA_NI@Z.c)
 *     ?in_array@config_parser@details@fc@@AEBA_NXZ @ 0x1802E485C (-in_array@config_parser@details@fc@@AEBA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall fc::details::config_parser::find_and_set_property<__int64>(
        fc::details::config_parser *a1,
        const char *a2,
        unsigned int a3,
        __int64 a4)
{
  fc::details::config_parser *v8; // rcx
  struct fc::details::vproperty *v9; // rcx
  __int64 result; // rax
  int v11; // eax
  struct fc::details::vproperty *v12; // [rsp+30h] [rbp-38h] BYREF

  if ( fc::details::config_parser::flight_id_ignored(a1, a3) )
    return 0LL;
  v12 = 0LL;
  if ( a2 || !fc::details::config_parser::in_array(v8) )
  {
    result = fc::details::config_parser::find_property(v8, a2, a3, &v12);
    if ( (int)result < 0 )
      return result;
    v9 = v12;
  }
  else
  {
    v9 = (struct fc::details::vproperty *)*((_QWORD *)v8 + 4 * *((_QWORD *)v8 + 268) + 9);
  }
  if ( !v9 )
    return 0LL;
  v11 = (*(__int64 (__fastcall **)(struct fc::details::vproperty *, _QWORD, __int64))(*(_QWORD *)v9 + 96LL))(v9, a3, a4);
  if ( v11 >= 0 )
    return 0LL;
  else
    return fc::details::config_parser::error(a1, (unsigned int)v11, 1003 - (unsigned int)(v11 != -2147483637), a3, a2);
}
