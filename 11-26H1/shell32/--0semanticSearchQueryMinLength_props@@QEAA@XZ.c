/*
 * XREFs of ??0semanticSearchQueryMinLength_props@@QEAA@XZ @ 0x1801F79DC
 * Callers:
 *     ??0?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@QEAA@IPEBD0Uchange_profile@1@0@Z @ 0x1801F7894 (--0-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@QEAA@IPEBD0Uchange_profile@1@0@Z.c)
 *     ?load_payload@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags@@@Z @ 0x18034D8C4 (-load_payload@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags.c)
 * Callees:
 *     ??$insert_or_assign@AEAY04$$CBGH@?$config_map_init@V?$config_map@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@QEAA_NAEAY04$$CBG$$QEAH@Z @ 0x1801F7D38 (--$insert_or_assign@AEAY04$$CBGH@-$config_map_init@V-$config_map@PEBG_KU__semanticScriptToMinLen.c)
 *     ?register_property@config_props@fc@@EEAAXPEAUvproperty@details@2@@Z @ 0x1801F8070 (-register_property@config_props@fc@@EEAAXPEAUvproperty@details@2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

semanticSearchQueryMinLength_props *__fastcall semanticSearchQueryMinLength_props::semanticSearchQueryMinLength_props(
        semanticSearchQueryMinLength_props *this)
{
  _QWORD *v1; // rbx
  int v4; // [rsp+30h] [rbp+10h] BYREF
  char *v5; // [rsp+38h] [rbp+18h] BYREF

  *((_QWORD *)this + 1) = 0LL;
  v1 = (_QWORD *)((char *)this + 24);
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &semanticSearchQueryMinLength_props::`vftable';
  *((_QWORD *)this + 4) = this;
  *((_QWORD *)this + 5) = "defaultQueryMinLength";
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 3) = &fc::config_property<unsigned __int64,fc::details::minmax<unsigned __int64,0>>::`vftable';
  *((_QWORD *)this + 9) = 3LL;
  fc::config_props::register_property(this, (semanticSearchQueryMinLength_props *)((char *)this + 24));
  *v1 = &fc::config_value<unsigned __int64,fc::details::minmax<unsigned __int64,0>>::`vftable';
  *((_QWORD *)this + 12) = "semanticScriptToMinLength";
  *((_QWORD *)this + 11) = this;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 10) = &fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::`vftable';
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  (*(void (__fastcall **)(semanticSearchQueryMinLength_props *, char *))(*(_QWORD *)this + 64LL))(
    this,
    (char *)this + 80);
  v5 = (char *)this + 80;
  *((_QWORD *)this + 10) = &fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::`vftable';
  v4 = 1;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    L"Hans",
    &v4);
  v4 = 1;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    L"Hant",
    &v4);
  v4 = 1;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    L"Hang",
    &v4);
  v4 = 1;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    L"Yiii",
    &v4);
  v4 = 1;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    L"Hani",
    &v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    L"Beng",
    &v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    L"Cans",
    &v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    L"Cher",
    &v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    L"Deva",
    &v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    L"Ethi",
    &v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    L"Gujr",
    &v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    L"Guru",
    &v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    L"Hira",
    &v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    L"Kana",
    &v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    L"Hrkt",
    &v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    L"Java",
    &v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    L"Knda",
    &v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    L"Khmr",
    &v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    L"Laoo",
    &v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    L"Mlym",
    &v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    L"Mymr",
    &v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    L"Talu",
    &v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    L"Orya",
    &v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    L"Sinh",
    &v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    L"Telu",
    &v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    L"Thai",
    &v4);
  return this;
}
