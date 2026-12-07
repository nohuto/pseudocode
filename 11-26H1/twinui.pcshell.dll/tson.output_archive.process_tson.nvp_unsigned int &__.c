/*
 * XREFs of ??$process@V?$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z
 * Callers:
 *     ??$process@AEAU_tip_SearchHomeRenderTest@@@output_archive@tson@@AEAAXAEAU_tip_SearchHomeRenderTest@@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAJ@2@V32@V32@V32@V12@V12@V12@V32@V?$nvp@AEAI@2@V12@V12@V42@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAJ@1@1110001$$QEAV?$nvp@AEAI@1@0020000@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V12@V12@V?$nvp@AEAI@2@V?$nvp@AEAH@2@V12@V?$nvp@AEAW4keyPressType@@@2@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@00$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAH@1@0$$QEAV?$nvp@AEAW4keyPressType@@@1@000@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V12@V12@V?$nvp@AEAI@2@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V12@V12@V12@V12@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@00$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAJ@1@0000000001@Z
 *     ??$process@V?$nvp@AEAI@tson@@V?$nvp@AEAJ@2@V32@V32@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAJ@1@111@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_GuidedSnapAssistTest@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_TouchEdgeGestureTest@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_TouchGestureTest@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_VirtualDesktopRearrangeTest@Tip@Switcher@Experiences@ComposableShell@WindowsInternal@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAVStoredFailureInfo@wil@@@Z
 *     ?serialize@?$merged_data@U_tip_WindowDragInputProviderTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 *     memcpy_s_3
 */

char __fastcall tson::output_archive::process<tson::nvp<unsigned int &>>(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax
  char result; // al
  __int64 v5; // rbx
  int Source; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a2;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a2 + 8);
  *(_QWORD *)a1 = v3;
  Source = *(_DWORD *)a2[2];
  result = tson::output_archive::write_type(a1, Source == 0, 16);
  if ( result )
  {
    v5 = *(_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(v5 + 2080) - *(_QWORD *)(v5 + 2072) >= 4uLL
      || (result = tson::write_buffer::reserve((tson::write_buffer *)v5, 4uLL)) != 0 )
    {
      result = memcpy_s_3(*(void *const *)(v5 + 2072), *(_QWORD *)(v5 + 2080) - *(_QWORD *)(v5 + 2072), &Source, 4uLL);
      *(_QWORD *)(v5 + 2072) += 4LL;
    }
  }
  return result;
}
