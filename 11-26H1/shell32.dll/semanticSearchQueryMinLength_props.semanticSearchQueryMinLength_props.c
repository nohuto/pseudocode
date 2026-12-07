/*
 * XREFs of ??0semanticSearchQueryMinLength_props@@QEAA@XZ
 * Callers:
 *     ??0?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@QEAA@IPEBD0Uchange_profile@1@0@Z
 *     ?load_payload@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags@@@Z
 * Callees:
 *     ??$insert_or_assign@AEAY04$$CBGH@?$config_map_init@V?$config_map@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@QEAA_NAEAY04$$CBG$$QEAH@Z
 *     ?register_property@config_props@fc@@EEAAXPEAUvproperty@details@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    (char *)L"Hans",
    (__int64)&v4);
  v4 = 1;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    (char *)L"Hant",
    (__int64)&v4);
  v4 = 1;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    (char *)L"Hang",
    (__int64)&v4);
  v4 = 1;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    (char *)L"Yiii",
    (__int64)&v4);
  v4 = 1;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    (char *)L"Hani",
    (__int64)&v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    (char *)L"Beng",
    (__int64)&v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    (char *)L"Cans",
    (__int64)&v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    (char *)L"Cher",
    (__int64)&v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    (char *)L"Deva",
    (__int64)&v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    (char *)L"Ethi",
    (__int64)&v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    (char *)L"Gujr",
    (__int64)&v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    (char *)L"Guru",
    (__int64)&v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    (char *)L"Hira",
    (__int64)&v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    (char *)L"Kana",
    (__int64)&v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    (char *)L"Hrkt",
    (__int64)&v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    (char *)L"Java",
    (__int64)&v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    (char *)L"Knda",
    (__int64)&v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    (char *)L"Khmr",
    (__int64)&v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    (char *)L"Laoo",
    (__int64)&v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    (char *)L"Mlym",
    (__int64)&v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    (char *)L"Mymr",
    (__int64)&v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    (char *)L"Talu",
    (__int64)&v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    (char *)L"Orya",
    (__int64)&v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    (char *)L"Sinh",
    (__int64)&v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    (char *)L"Telu",
    (__int64)&v4);
  v4 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v5,
    (char *)L"Thai",
    (__int64)&v4);
  return this;
}
