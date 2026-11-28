/*
 * XREFs of ?find_property@config_parser@details@fc@@AEAAJPEBDIAEAPEAUvproperty@23@@Z @ 0x1802E433C
 * Callers:
 *     ??$find_and_set_property@N@config_parser@details@fc@@AEAAJPEBDIN@Z @ 0x1802D9D68 (--$find_and_set_property@N@config_parser@details@fc@@AEAAJPEBDIN@Z.c)
 *     ??$find_and_set_property@_J@config_parser@details@fc@@AEAAJPEBDI_J@Z @ 0x1802D9E38 (--$find_and_set_property@_J@config_parser@details@fc@@AEAAJPEBDI_J@Z.c)
 *     ??$find_and_set_property@_K@config_parser@details@fc@@AEAAJPEBDI_K@Z @ 0x1802D9EF4 (--$find_and_set_property@_K@config_parser@details@fc@@AEAAJPEBDI_K@Z.c)
 *     ?save_value@config_parser@details@fc@@UEAAJPEBDI0_K@Z @ 0x1802E58E0 (-save_value@config_parser@details@fc@@UEAAJPEBDI0_K@Z.c)
 * Callees:
 *     ?error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z @ 0x1802E4240 (-error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z.c)
 *     ?flight_id_ignored@config_parser@details@fc@@AEAA_NI@Z @ 0x1802E47C0 (-flight_id_ignored@config_parser@details@fc@@AEAA_NI@Z.c)
 *     ?in_array@config_parser@details@fc@@AEBA_NXZ @ 0x1802E485C (-in_array@config_parser@details@fc@@AEBA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall fc::details::config_parser::find_property(
        fc::details::config_parser *this,
        DirectUI *a2,
        unsigned int a3,
        struct fc::details::vproperty **a4)
{
  __int64 v8; // rdx
  fc::details::config_parser *v9; // rcx
  unsigned int v10; // r8d
  __int64 v11; // rcx
  unsigned int v12; // edx
  int v13; // r8d
  struct fc::details::vproperty *v15; // rax

  if ( !*((_QWORD *)this + 268) )
    return 0LL;
  if ( fc::details::config_parser::in_array(this) )
  {
    if ( !fc::details::config_parser::flight_id_ignored(v9, v10) )
    {
      v12 = -2147024883;
      v13 = 2201;
      return fc::details::config_parser::error(v11, v12, v13, (const char *)a3, a2);
    }
LABEL_10:
    *a4 = (fc::details::config_parser *)((char *)this + 72);
    return 0LL;
  }
  v15 = (struct fc::details::vproperty *)(*(__int64 (__fastcall **)(_QWORD, DirectUI *))(**((_QWORD **)v9 + 4 * v8 + 8)
                                                                                       + 72LL))(
                                           *((_QWORD *)v9 + 4 * v8 + 8),
                                           a2);
  *a4 = v15;
  if ( !v15 )
  {
    if ( !*((_BYTE *)this + 48) && !fc::details::config_parser::flight_id_ignored(this, a3) )
    {
      v12 = -2147023728;
      v13 = 1001;
      return fc::details::config_parser::error(v11, v12, v13, (const char *)a3, a2);
    }
    goto LABEL_10;
  }
  return 0LL;
}
