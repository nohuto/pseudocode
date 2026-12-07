/*
 * XREFs of ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@0@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEAJ@1@@Z
 * Callees:
 *     ??$read_string_two_phase@Ustring_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@AEAUstring_tag@1@@Z
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z
 */

char __fastcall tson::load_nothrow(tson::input_archive *this, _QWORD *a2)
{
  _QWORD *v2; // rbx
  char result; // al
  unsigned __int8 v5; // dl
  _QWORD *v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  char v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+31h] [rbp-17h]
  __int16 v10; // [rsp+35h] [rbp-13h]
  char v11; // [rsp+37h] [rbp-11h]

  v2 = a2;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  tson::input_archive::read_string_two_phase<tson::string_tag>(this, (unsigned __int8)a2, (__int64)&v6);
  if ( v7 )
  {
    try
    {
      std::wstring::resize(v2, v7 - 1);
      if ( v2[3] > 7uLL )
      {
        v2 = (_QWORD *)*v2;
      }
      v6 = v2;
      result = tson::input_archive::read_string_two_phase<tson::string_tag>(this, v5, (__int64)&v6);
    }
    catch ( ... )
    {
      result = (char)this;
      if ( *((int *)this + 2) >= 0 )
      {
        *((_DWORD *)this + 2) = -2147024882;
      }
    }
  }
  else
  {
    v2[2] = 0LL;
    if ( v2[3] > 7uLL )
    {
      v2 = (_QWORD *)*v2;
    }
    result = 0;
    *(_WORD *)v2 = 0;
  }
  return result;
}
