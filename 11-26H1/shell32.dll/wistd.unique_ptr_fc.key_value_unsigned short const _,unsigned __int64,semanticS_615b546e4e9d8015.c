/*
 * XREFs of ??4?$unique_ptr@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@U?$default_delete@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ??4semanticSearchQueryMinLength_props@@QEAAAEAU0@$$QEAU0@@Z
 *     ?_reserve@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@IEAAX_K@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 */

// Hidden C++ exception states: #wind=1
char **__fastcall wistd::unique_ptr<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names> [0],wistd::default_delete<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names> [0]>>::operator=(
        char **a1,
        char **a2)
{
  char *v3; // rax
  char *v4; // rcx
  char *v5; // rbx

  v3 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v3;
  if ( v4 )
  {
    v5 = v4 - 8;
    `eh vector destructor iterator'(
      v4,
      64LL,
      *((_QWORD *)v4 - 1),
      (void (__fastcall *)(char *))fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::~key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>);
    operator delete(v5, (const struct std::nothrow_t *)((*(_QWORD *)v5 << 6) | 8LL));
  }
  return a1;
}
