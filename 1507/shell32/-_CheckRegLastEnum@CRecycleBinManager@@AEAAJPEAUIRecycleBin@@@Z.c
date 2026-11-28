/*
 * XREFs of ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z @ 0x180035148
 * Callers:
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x18002DFA4 (-_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x180130ADC (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z @ 0x180034DA8 (-_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z @ 0x18034A2E4 (-_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z.c)
 *     ?_UpdateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@@Z @ 0x18034A380 (-_UpdateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CRecycleBinManager::_CheckRegLastEnum(HDPA *this, struct IRecycleBin *a2)
{
  HKEY v4; // rax
  int v5; // ebx
  HKEY v6; // rsi
  int Enum; // edi

  LODWORD(v4) = SHGetShellKeyEx((LPCWSTR)1);
  v5 = 0;
  v6 = v4;
  if ( v4 || (Enum = ResultFromKnownLastError(), Enum >= 0) )
  {
    Enum = CRecycleBinManager::_ValidateRegLastEnum(this, v6, a2);
    if ( Enum < 0 )
    {
      if ( a2 )
        Enum = 0;
      else
        Enum = CRecycleBinManager::_UpdateRegLastEnum((CRecycleBinManager *)this, v6);
      if ( Enum >= 0 )
      {
        LOBYTE(v5) = a2 == 0LL;
        CRecycleBinManager::_UpdateRecycleBin((CRecycleBinManager *)this, v5);
      }
    }
    RegCloseKey(v6);
  }
  return (unsigned int)Enum;
}
