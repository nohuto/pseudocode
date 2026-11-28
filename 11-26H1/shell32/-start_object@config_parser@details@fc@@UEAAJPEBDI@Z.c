/*
 * XREFs of ?start_object@config_parser@details@fc@@UEAAJPEBDI@Z @ 0x1802E5E00
 * Callers:
 *     <none>
 * Callees:
 *     ?error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z @ 0x1802E4240 (-error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z.c)
 *     ?flight_id_ignored@config_parser@details@fc@@AEAA_NI@Z @ 0x1802E47C0 (-flight_id_ignored@config_parser@details@fc@@AEAA_NI@Z.c)
 *     ?in_array@config_parser@details@fc@@AEBA_NXZ @ 0x1802E485C (-in_array@config_parser@details@fc@@AEBA_NXZ.c)
 *     ?is_feature_node@details@fc@@YA_NPEBDAEAIAEAUchange_profile@2@@Z @ 0x1802E4884 (-is_feature_node@details@fc@@YA_NPEBDAEAIAEAUchange_profile@2@@Z.c)
 *     ?push_obj@config_parser@details@fc@@AEAAJPEAUvproperty_container@23@IPEBD@Z @ 0x1802E5448 (-push_obj@config_parser@details@fc@@AEAAJPEAUvproperty_container@23@IPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall fc::details::config_parser::start_object(
        fc::details::config_parser *this,
        DirectUI *a2,
        unsigned int a3,
        struct fc::change_profile *a4)
{
  fc::details::config_parser *v7; // rcx
  struct fc::details::vproperty_container *v8; // rdx
  DirectUI *v9; // r9
  __int64 result; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  fc::details::config_parser *v15; // rcx
  fc::details::config_parser *v16; // rcx
  unsigned int v17; // edx
  int v18; // r8d
  char *v19; // rcx
  struct fc::details::vproperty_container *v20; // rax
  char is_feature_node; // al
  struct fc::details::vproperty_container *v22; // rdx
  int v23; // eax
  unsigned int v24; // ecx
  unsigned int v25; // [rsp+48h] [rbp+10h] BYREF
  int v26; // [rsp+58h] [rbp+20h] BYREF

  if ( a2 )
  {
    if ( *((_QWORD *)this + 268) )
    {
      if ( fc::details::config_parser::in_array(this) )
      {
        if ( fc::details::config_parser::flight_id_ignored(v15, a3) )
        {
          v9 = a2;
          v8 = (struct fc::details::vproperty_container *)(((unsigned __int64)v16 + 80) & ((unsigned __int128)-(__int128)((unsigned __int64)v16 + 72) >> 64));
          v7 = this;
          return fc::details::config_parser::push_obj(v7, v8, a3, v9);
        }
        v17 = -2147024883;
        v18 = 2203;
        return fc::details::config_parser::error((__int64)v16, v17, v18, (const char *)a3, a2);
      }
      v19 = (char *)(*(__int64 (__fastcall **)(_QWORD, DirectUI *))(**((_QWORD **)v15 + 4 * v14 + 8) + 72LL))(
                      *((_QWORD *)v15 + 4 * v14 + 8),
                      a2);
      if ( !v19 )
      {
        if ( !*((_BYTE *)this + 48) && !fc::details::config_parser::flight_id_ignored(this, a3) )
        {
          v18 = 1004;
LABEL_34:
          v17 = -2147023728;
          return fc::details::config_parser::error((__int64)v16, v17, v18, (const char *)a3, a2);
        }
        v19 = (char *)this + 72;
      }
      v20 = (struct fc::details::vproperty_container *)(*(__int64 (__fastcall **)(char *, _QWORD))(*(_QWORD *)v19 + 112LL))(
                                                         v19,
                                                         a3);
      v16 = this;
      if ( v20 )
      {
        result = fc::details::config_parser::push_obj(this, v20, a3, a2);
        if ( (int)result >= 0 )
          return 0LL;
        return result;
      }
      v17 = -2147024883;
      v18 = 2204;
    }
    else
    {
      LOBYTE(v25) = 1;
      HIWORD(v25) = 0;
      v26 = 0;
      is_feature_node = fc::details::is_feature_node(a2, (char *)&v26, &v25, a4);
      v16 = this;
      if ( !is_feature_node )
      {
        v18 = 1303;
        goto LABEL_34;
      }
      if ( v26 == *((_DWORD *)this + 13) )
      {
        if ( (_BYTE)v25 == *((_BYTE *)this + 49) )
        {
          v22 = (struct fc::details::vproperty_container *)*((_QWORD *)this + 8);
          *((_BYTE *)this + 56) = 1;
          v23 = fc::details::config_parser::push_obj(this, v22, a3, a2);
          v24 = 0;
          if ( v23 < 0 )
            return (unsigned int)v23;
          return v24;
        }
        v17 = -2147023267;
        v18 = 1302;
      }
      else
      {
        v17 = -2147023267;
        v18 = 1301;
      }
    }
    return fc::details::config_parser::error((__int64)v16, v17, v18, (const char *)a3, a2);
  }
  if ( fc::details::config_parser::flight_id_ignored(this, a3) )
  {
    v8 = (struct fc::details::vproperty_container *)(((unsigned __int64)v7 + 80) & ((unsigned __int128)-(__int128)((unsigned __int64)v7 + 72) >> 64));
LABEL_4:
    v9 = 0LL;
    return fc::details::config_parser::push_obj(v7, v8, a3, v9);
  }
  if ( !fc::details::config_parser::in_array(v7) )
    return fc::details::config_parser::error(v11, 0x8007000D, 2202, (const char *)a3, 0LL);
  v12 = *(_QWORD *)(32LL * *(_QWORD *)(v11 + 2144) + v11 + 72);
  v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 136LL))(v12);
  v7 = this;
  if ( v13 )
  {
    v8 = (struct fc::details::vproperty_container *)v13;
    goto LABEL_4;
  }
  return fc::details::config_parser::error((__int64)this, 0x8007000D, 2204, (const char *)a3, 0LL);
}
