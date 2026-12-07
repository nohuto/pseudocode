/*
 * XREFs of ?_Find_filename@filesystem@std@@YAPEBGQEBGPEBG@Z
 * Callers:
 *     ?_Refresh@_Dir_enum_impl@filesystem@std@@QEAAXAEBU__std_fs_find_data@@@Z
 *     ?CheckForNewStartupAppAdded@StartupFolderNotification@@UEAAX_N@Z
 *     ?Create@JsonGameMruManager@@SA?AV?$unique_ptr@VJsonGameMruManager@@U?$default_delete@VJsonGameMruManager@@@std@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@3@E@Z
 *     ?filename@path@filesystem@std@@QEBA?AV123@XZ
 * Callees:
 *     ??R_Is_slash_oper@filesystem@std@@SA_NG@Z
 *     ?_Is_drive_prefix@filesystem@std@@YA_NQEBG@Z
 */

const unsigned __int16 *__fastcall std::filesystem::_Find_filename(
        std::filesystem *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  std::filesystem *i; // r8
  __int16 *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v8; // r9
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r9
  __int64 v11; // r9
  __int16 v12; // cx
  std::filesystem *v13; // r10
  std::filesystem *v14; // rax

  i = this;
  if ( ((char *)a2 - (char *)this) >> 1 >= 2 )
  {
    if ( std::filesystem::_Is_drive_prefix(this, a2) )
    {
      i = (std::filesystem *)(v5 + 4);
      goto LABEL_6;
    }
    if ( std::filesystem::_Is_slash_oper::operator()(*v4) )
    {
      if ( v8 >= 4 )
      {
        if ( std::filesystem::_Is_slash_oper::operator()(*((_WORD *)i + 3))
          && (v11 == 4 || !std::filesystem::_Is_slash_oper::operator()(*((_WORD *)i + 4))) )
        {
          if ( std::filesystem::_Is_slash_oper::operator()(*((_WORD *)i + 1))
            && ((v14 = v13, *((_WORD *)i + 2) == 63) || *((_WORD *)i + 2) == 46)
            || v12 == 63 && (v14 = v13, *((_WORD *)i + 2) == 63) )
          {
            i = v14;
            goto LABEL_6;
          }
        }
      }
      else if ( v8 < 3 )
      {
        goto LABEL_6;
      }
      if ( std::filesystem::_Is_slash_oper::operator()(*((_WORD *)i + 1))
        && !std::filesystem::_Is_slash_oper::operator()(*((_WORD *)i + 2)) )
      {
        for ( i = (std::filesystem *)((char *)i + 6);
              i != (std::filesystem *)a2 && !std::filesystem::_Is_slash_oper::operator()(*(_WORD *)i);
              i = (std::filesystem *)((char *)i + 2) )
        {
          ;
        }
      }
    }
  }
LABEL_6:
  while ( i != (std::filesystem *)a2 )
  {
    if ( !std::filesystem::_Is_slash_oper::operator()(*(_WORD *)i) )
    {
      do
      {
        if ( std::filesystem::_Is_slash_oper::operator()(*(a2 - 1)) )
        {
          break;
        }
        a2 = v10;
      }
      while ( v9 != v10 );
      return a2;
    }
    i = (std::filesystem *)(v6 + 2);
  }
  return a2;
}
