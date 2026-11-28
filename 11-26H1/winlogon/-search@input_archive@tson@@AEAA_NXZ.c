/*
 * XREFs of ?search@input_archive@tson@@AEAA_NXZ @ 0x14007FE58
 * Callers:
 *     ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z @ 0x140053504 (-deserialize_data@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@.c)
 *     ??$process@V?$nvp@AEAG@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@@Z @ 0x14006EA84 (--$process@V-$nvp@AEAG@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAG@1@@Z.c)
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x14006EB44 (--$process@V-$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$process@V?$nvp@AEAUansistring_buffer_tag@tson@@@tson@@V?$nvp@AEAI@2@V?$nvp@AEAUstring_buffer_tag@tson@@@2@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAUansistring_buffer_tag@tson@@@1@$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_buffer_tag@tson@@@1@0@Z @ 0x14006EC00 (--$process@V-$nvp@AEAUansistring_buffer_tag@tson@@@tson@@V-$nvp@AEAI@2@V-$nvp@AEAUstring_buffer_.c)
 *     ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x14006EF20 (--$process@V-$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ??$read_string_buffer@Uansistring_buffer_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@AEAUansistring_buffer_tag@1@@Z @ 0x14006F140 (--$read_string_buffer@Uansistring_buffer_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@de.c)
 *     ??$read_string_buffer@Ustring_buffer_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@AEAUstring_buffer_tag@1@@Z @ 0x14006F204 (--$read_string_buffer@Ustring_buffer_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@detail.c)
 *     ??$read_string_two_phase@Uansistring_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@AEAUansistring_tag@1@@Z @ 0x14006F2EC (--$read_string_two_phase@Uansistring_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@detail.c)
 *     ??$read_string_two_phase@Ustring_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@AEAUstring_tag@1@@Z @ 0x14006F390 (--$read_string_two_phase@Ustring_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_UserLogonToUxShownTest@UserLogonTip@@QEAAXAEAVinput_archive@tson@@@Z @ 0x14006F4D8 (--$serialize@Vinput_archive@tson@@@_tip_UserLogonToUxShownTest@UserLogonTip@@QEAAXAEAVinput_arch.c)
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x14007EB78 (-load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x140080158 (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     ??$process@V?$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x140085B74 (--$process@V-$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 * Callees:
 *     ?advance@read_buffer@tson@@QEAAPEAEXZ @ 0x14007D950 (-advance@read_buffer@tson@@QEAAPEAEXZ.c)
 *     memcmp_0 @ 0x1400AA368 (memcmp_0.c)
 */

char __fastcall tson::input_archive::search(tson::input_archive *this)
{
  const char *v1; // r10
  __int64 v2; // rax
  tson::input_archive *v3; // rax
  __int64 v4; // rdx
  unsigned __int8 *v5; // rax
  unsigned __int8 v6; // r8
  int v7; // r8d
  _BYTE *v8; // r9
  _BYTE *v9; // r8
  int *v10; // rbx

  v1 = (const char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  *((_BYTE *)this + 25) = 0;
  v2 = *((_QWORD *)this + 17);
  if ( v2 )
  {
    v3 = (tson::input_archive *)((char *)this + 4 * v2 - 4);
  }
  else
  {
    *((_BYTE *)this + 32) = 1;
    v3 = this;
  }
  if ( *((_DWORD *)v3 + 9) == 1 )
    return 1;
  v4 = *(_QWORD *)this;
  v5 = *(unsigned __int8 **)(*(_QWORD *)this + 8LL);
  if ( (unsigned __int64)v5 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    v6 = 0;
  else
    v6 = *v5;
  v7 = v6 - 6;
  if ( v7 )
  {
    if ( (unsigned int)(v7 - 1) >= 2 )
    {
      if ( !v1 )
      {
        v1 = "-";
        *((_BYTE *)this + 24) = 1;
      }
      v8 = *(_BYTE **)(v4 + 8);
      v9 = &v8[*((unsigned __int8 *)this + 24) + 2];
      if ( (unsigned __int64)v9 > *(_QWORD *)(v4 + 16) )
      {
        *(_BYTE *)(v4 + 24) = 1;
      }
      else
      {
        *(_QWORD *)(v4 + 8) = v9;
        if ( v8 )
        {
          v10 = (int *)((char *)this + 8);
          if ( *v8 != 5 && *v10 >= 0 )
            *v10 = -2147023267;
          if ( (v8[1] != *((_BYTE *)this + 24) || memcmp_0(v1, v8 + 2, *((unsigned __int8 *)this + 24))) && *v10 >= 0 )
            *v10 = -2147023092;
        }
      }
      return 1;
    }
    *((_BYTE *)this + 25) = 1;
  }
  tson::read_buffer::advance((tson::read_buffer *)v4);
  return 0;
}
