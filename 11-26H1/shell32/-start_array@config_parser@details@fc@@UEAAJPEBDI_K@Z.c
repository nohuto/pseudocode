/*
 * XREFs of ?start_array@config_parser@details@fc@@UEAAJPEBDI_K@Z @ 0x1802E5C60
 * Callers:
 *     <none>
 * Callees:
 *     ?error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z @ 0x1802E4240 (-error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z.c)
 *     ?flight_id_ignored@config_parser@details@fc@@AEAA_NI@Z @ 0x1802E47C0 (-flight_id_ignored@config_parser@details@fc@@AEAA_NI@Z.c)
 *     ?in_array@config_parser@details@fc@@AEBA_NXZ @ 0x1802E485C (-in_array@config_parser@details@fc@@AEBA_NXZ.c)
 *     ?push_array@config_parser@details@fc@@AEAAJPEAUvproperty@23@IPEBD@Z @ 0x1802E5394 (-push_array@config_parser@details@fc@@AEAAJPEAUvproperty@23@IPEBD@Z.c)
 *     ?push_obj@config_parser@details@fc@@AEAAJPEAUvproperty_container@23@IPEBD@Z @ 0x1802E5448 (-push_obj@config_parser@details@fc@@AEAAJPEAUvproperty_container@23@IPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall fc::details::config_parser::start_array(
        fc::details::config_parser *this,
        DirectUI *a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 v8; // rdx
  fc::details::config_parser *v9; // rcx
  unsigned int v10; // r8d
  __int64 v11; // rax
  struct fc::details::vproperty *v12; // r14
  fc::details::config_parser *v13; // rcx
  unsigned int v14; // edx
  int v15; // r8d
  unsigned __int64 v16; // r8
  __int64 v17; // rbp
  unsigned __int64 i; // rdx
  __int64 v19; // rcx
  __int64 result; // rax
  int v21; // eax
  fc::details::config_parser *v22; // rcx
  bool v23; // al

  if ( fc::details::config_parser::in_array(this) || !v8 )
  {
    if ( fc::details::config_parser::flight_id_ignored(v9, a3) )
      return fc::details::config_parser::push_obj(
               this,
               (struct fc::details::vproperty_container *)(((unsigned __int64)this + 80) & ((unsigned __int128)-(__int128)((unsigned __int64)this + 72) >> 64)),
               a3,
               a2);
    v23 = fc::details::config_parser::in_array(v22);
    v14 = -2147024883;
    v15 = !v23 + 2207;
    return fc::details::config_parser::error((__int64)v13, v14, v15, (const char *)a3, a2);
  }
  v11 = *((_QWORD *)v9 + 268);
  if ( !v11 )
    return fc::details::config_parser::push_array(
             v9,
             (fc::details::config_parser *)((char *)this + 72),
             v10,
             (const char *)a2);
  v12 = (struct fc::details::vproperty *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 4 * v11 + 8) + 72LL))(*((_QWORD *)v9 + 4 * v11 + 8));
  if ( !v12 )
  {
    if ( !*((_BYTE *)this + 48) && !fc::details::config_parser::flight_id_ignored(this, a3) )
    {
      v14 = -2147023728;
      v15 = 1006;
      return fc::details::config_parser::error((__int64)v13, v14, v15, (const char *)a3, a2);
    }
    v12 = (fc::details::config_parser *)((char *)this + 72);
  }
  v16 = *((_QWORD *)this + 268);
  v17 = 0LL;
  for ( i = 0LL; i < v16; v17 = v19 )
  {
    v19 = v17 + 1;
    if ( !*((_QWORD *)this + 4 * i + 13) )
      v19 = v17;
    ++i;
  }
  if ( fc::details::config_parser::flight_id_ignored(this, a3) )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(struct fc::details::vproperty *, __int64))(*(_QWORD *)v12 + 120LL))(
            v12,
            v17) )
      v12 = (fc::details::config_parser *)((char *)this + 72);
  }
  result = fc::details::config_parser::push_array(this, v12, a3, (const char *)a2);
  if ( (int)result >= 0 )
  {
    v21 = (*(__int64 (__fastcall **)(struct fc::details::vproperty *, _QWORD, __int64, __int64))(*(_QWORD *)v12 + 128LL))(
            v12,
            a3,
            a4,
            v17);
    if ( v21 >= 0 )
      return 0LL;
    v15 = 2209;
    v14 = v21;
    v13 = this;
    return fc::details::config_parser::error((__int64)v13, v14, v15, (const char *)a3, a2);
  }
  return result;
}
