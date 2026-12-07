/*
 * XREFs of ??$process@V?$nvp@AEA_J@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_J@1@@Z
 * Callers:
 *     ??$process@V?$nvp@AEA_J@tson@@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$nvp@AEA_N@2@V42@V42@V42@V42@V42@V42@V?$nvp@AEAJ@2@V52@V52@V52@V42@V42@V42@V52@V?$nvp@AEAI@2@V42@V42@V62@V42@V42@V42@V42@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_J@1@$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEA_N@1@222222$$QEAV?$nvp@AEAJ@1@3332223$$QEAV?$nvp@AEAI@1@2242222@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_StartMenuAutomaticInvokeDuringLogonTest@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 * Callees:
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 */

char __fastcall tson::output_archive::process<tson::nvp<__int64 &>>(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax
  __int64 *v4; // rax
  char v5; // zf
  char result; // al
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a2;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a2 + 8);
  *(_QWORD *)a1 = v3;
  v4 = (__int64 *)a2[2];
  v5 = *v4 == 0;
  v7 = *v4;
  result = tson::output_archive::write_type(a1, v5, 19);
  if ( result )
  {
    return tson::write_buffer::push_back(*(void ***)(a1 + 144), &v7, 8uLL);
  }
  return result;
}
