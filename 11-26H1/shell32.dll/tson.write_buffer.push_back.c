/*
 * XREFs of ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 * Callers:
 *     ??$?RV?$nvp@AEAN@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAN@1@@Z
 *     ??$process@V?$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 *     ?saveValue@output_archive@tson@@QEAAXG@Z
 *     ?write_name@output_archive@tson@@AEAA_N_N@Z
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z
 * Callees:
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

char __fastcall tson::write_buffer::push_back(tson::write_buffer *this, const void *a2, size_t a3)
{
  void *v6; // rcx
  char result; // al
  size_t v8; // rsi

  if ( *((_QWORD *)this + 260) - *((_QWORD *)this + 259) >= a3 || (result = tson::write_buffer::reserve(this, a3)) != 0 )
  {
    if ( a3 )
    {
      v6 = (void *)*((_QWORD *)this + 259);
      if ( !v6 )
      {
        goto LABEL_4;
      }
      v8 = *((_QWORD *)this + 260) - (_QWORD)v6;
      if ( a2 && v8 >= a3 )
      {
        memcpy_0(v6, a2, a3);
        goto LABEL_6;
      }
      memset_0(v6, 0, *((_QWORD *)this + 260) - (_QWORD)v6);
      if ( a2 )
      {
        if ( v8 >= a3 )
        {
          goto LABEL_6;
        }
        *(_DWORD *)_o__errno(v6) = 34;
      }
      else
      {
LABEL_4:
        *(_DWORD *)_o__errno(v6) = 22;
      }
      invalid_parameter_noinfo();
    }
LABEL_6:
    *((_QWORD *)this + 259) += a3;
    return 1;
  }
  return result;
}
