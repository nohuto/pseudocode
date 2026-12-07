/*
 * XREFs of ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z
 * Callers:
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ
 * Callees:
 *     ?_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z
 *     ?_UpdateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@@Z
 *     ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z
 *     ResultFromKnownLastError
 */

__int64 __fastcall CRecycleBinManager::_CheckRegLastEnum(CRecycleBinManager *this, struct IRecycleBin *a2)
{
  HKEY v4; // rax
  HKEY v5; // rdi
  int Enum; // ebx

  LODWORD(v4) = SHGetShellKeyEx((LPCWSTR)1);
  v5 = v4;
  if ( v4 || (Enum = ResultFromKnownLastError(), Enum >= 0) )
  {
    Enum = CRecycleBinManager::_ValidateRegLastEnum(this, v5, a2);
    if ( Enum >= 0 )
    {
LABEL_5:
      RegCloseKey(v5);
      return (unsigned int)Enum;
    }
    if ( a2 )
    {
      Enum = 0;
    }
    else
    {
      Enum = CRecycleBinManager::_UpdateRegLastEnum(this, v5);
      if ( Enum < 0 )
      {
        goto LABEL_5;
      }
    }
    CRecycleBinManager::_UpdateRecycleBin(this, a2 == 0LL);
    goto LABEL_5;
  }
  return (unsigned int)Enum;
}
