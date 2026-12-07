/*
 * XREFs of ??Kfilesystem@std@@YA?AVpath@01@AEBV201@0@Z
 * Callers:
 *     ?BackupAppCompatInfoOnStart@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ
 *     ?GetLastCompatBackupTime@implementation@Shell@Internal@Windows@winrt@@YA_KXZ
 *     _anonymous_namespace_::CreateTemporaryFile
 * Callees:
 *     ??$_Resize_and_overwrite@V_lambda_0c61b6091c0f476b83bd2ddad44c8ebc_@@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KV_lambda_0c61b6091c0f476b83bd2ddad44c8ebc_@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??_0path@filesystem@std@@QEAAAEAV012@AEBV012@@Z
 *     ??R_Is_slash_oper@filesystem@std@@SA_NG@Z
 *     ?_Has_drive_letter_prefix@filesystem@std@@YA_NQEBG0@Z
 */

// Hidden C++ exception states: #wind=2
std::filesystem *__fastcall std::filesystem::operator/(std::filesystem *a1, __int64 *a2, std::filesystem *a3)
{
  __int64 *v4; // r9
  __int64 v6; // r11
  std::filesystem *v7; // r10
  __int16 *v8; // r10
  __int64 v9; // r10
  __int64 v10; // r11
  __int64 v11; // r8
  bool v12; // zf
  unsigned __int8 v13; // al
  __int128 v15; // [rsp+20h] [rbp-60h]
  __int128 v16; // [rsp+30h] [rbp-50h]
  _OWORD v17[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+70h] [rbp-10h]

  v4 = a2;
  v6 = *((_QWORD *)a3 + 2);
  v7 = a3;
  if ( *((_QWORD *)a3 + 3) > 7uLL )
  {
    v7 = *(std::filesystem **)a3;
  }
  if ( !v6
    || std::filesystem::_Has_drive_letter_prefix(v7, (char *)v7 + 2 * v6, (const unsigned __int16 *const)a3)
    || std::filesystem::_Is_slash_oper::operator()(*v8) )
  {
    std::wstring::wstring(a1, (__int64 **)v4);
    std::filesystem::path::operator/=(a1, a3);
    return a1;
  }
  v11 = v4[2];
  if ( (unsigned __int64)v4[3] > 7 )
  {
    v4 = (__int64 *)*v4;
  }
  if ( v11 == 2 )
  {
    if ( (*(_DWORD *)v4 & 0xFFFFFFDF) - 3801153 < 0x1A )
    {
      goto LABEL_13;
    }
  }
  else if ( !v11 )
  {
LABEL_13:
    v13 = 0;
    goto LABEL_14;
  }
  v12 = !std::filesystem::_Is_slash_oper::operator()(*((_WORD *)v4 + v11 - 1));
  v13 = 1;
  if ( !v12 )
  {
    goto LABEL_13;
  }
LABEL_14:
  *(_OWORD *)a1 = 0LL;
  *((_QWORD *)a1 + 2) = 0LL;
  *((_QWORD *)a1 + 3) = 7LL;
  *(_WORD *)a1 = 0;
  *(_QWORD *)&v15 = v4;
  *((_QWORD *)&v15 + 1) = v11;
  LOBYTE(v16) = v13;
  *((_QWORD *)&v16 + 1) = v9;
  v17[0] = v15;
  v17[1] = v16;
  v18 = v10;
  std::wstring::_Resize_and_overwrite<_lambda_0c61b6091c0f476b83bd2ddad44c8ebc_>(a1, v10 + v11 + v13, (__int64)v17);
  return a1;
}
