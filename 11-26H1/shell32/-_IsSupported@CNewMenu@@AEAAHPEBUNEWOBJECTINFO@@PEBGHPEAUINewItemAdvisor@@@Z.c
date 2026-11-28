/*
 * XREFs of ?_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z @ 0x18002E25C
 * Callers:
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z @ 0x18002F800 (-BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSi.c)
 * Callees:
 *     ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ @ 0x18002E32C (-_GetIsLFNDrive@CNewMenu@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNewMenu::_IsSupported(
        CNewMenu *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        char a4,
        struct INewItemAdvisor *a5)
{
  int v9; // edi
  char *v10; // rbx
  int v11; // esi
  unsigned int v12; // edi

  if ( !*((_DWORD *)this + 31) )
    CNewMenu::_GetIsLFNDrive(this);
  v9 = 1;
  v10 = (char *)(a2 + 8);
  if ( *((_DWORD *)this + 31) != 1 && (*v10 & 4) == 0
    || (*v10 & 0x20) != 0 && (a4 & 2) == 0
    || (v11 = 1, (*v10 & 0x20) == 0) && (a4 & 1) == 0 )
  {
    v11 = 0;
  }
  if ( a3 && !PathMatchSpecW(a2 + 1508, a3) )
    v9 = 0;
  v12 = v11 & v9;
  if ( v12 )
  {
    if ( *v10 < 0 )
    {
      if ( !a5 )
        return 0;
    }
    else if ( !a5 )
    {
      return v12;
    }
    return (*(int (__fastcall **)(struct INewItemAdvisor *, char *))(*(_QWORD *)a5 + 24LL))(a5, (char *)a2 + 3016) >= 0;
  }
  return v12;
}
