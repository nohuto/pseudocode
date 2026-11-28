/*
 * XREFs of ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z @ 0x1800A0E1C
 * Callers:
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x18007D410 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800A0B20 (-_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z @ 0x1800A0418 (-_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z.c)
 *     ?_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z @ 0x1801B8EB8 (-_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z.c)
 *     ?_UpdateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@@Z @ 0x18022C308 (-_UpdateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CRecycleBinManager::_CheckRegLastEnum(struct _DPA **this, struct IRecycleBin *a2)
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
      Enum = CRecycleBinManager::_UpdateRegLastEnum((CRecycleBinManager *)this, v5);
      if ( Enum < 0 )
        goto LABEL_5;
    }
    CRecycleBinManager::_UpdateRecycleBin((CRecycleBinManager *)this, a2 == 0LL);
    goto LABEL_5;
  }
  return (unsigned int)Enum;
}
