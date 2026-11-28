/*
 * XREFs of ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x1800DD278
 * Callers:
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800DC244 (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ?write_name@output_archive@tson@@AEAA_N_N@Z @ 0x1800DCB80 (-write_name@output_archive@tson@@AEAA_N_N@Z.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x1800DCDD0 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ??$process@V?$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z @ 0x1800DD360 (--$process@V-$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAI@1@@Z.c)
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x1801E7944 (-save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 *     ?saveValue@output_archive@tson@@QEAAXG@Z @ 0x180221774 (-saveValue@output_archive@tson@@QEAAXG@Z.c)
 *     ??$?RV?$nvp@AEAN@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAN@1@@Z @ 0x18030D768 (--$-RV-$nvp@AEAN@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEAN@1@@Z.c)
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z @ 0x180318850 (-write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z.c)
 * Callees:
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800DD1A8 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     _invalid_parameter_noinfo @ 0x1802ABA16 (_invalid_parameter_noinfo.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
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
        goto LABEL_4;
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
          goto LABEL_6;
        *(_DWORD *)_o__errno(v6, a2, a3) = 34;
      }
      else
      {
LABEL_4:
        *(_DWORD *)_o__errno(v6, a2, a3) = 22;
      }
      invalid_parameter_noinfo();
    }
LABEL_6:
    *((_QWORD *)this + 259) += a3;
    return 1;
  }
  return result;
}
