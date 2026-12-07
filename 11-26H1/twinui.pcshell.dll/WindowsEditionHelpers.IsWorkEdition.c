/*
 * XREFs of ?IsWorkEdition@WindowsEditionHelpers@@YA_NXZ
 * Callers:
 *     ??R_lambda_32a16802dc2acd5fc9b6056989a84251_@@QEBA?AV?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@2@@Z
 * Callees:
 *     ?GetWindowsEdition@WindowsEditionHelpers@@YAKXZ
 */

char __fastcall WindowsEditionHelpers::IsWorkEdition(WindowsEditionHelpers *this)
{
  unsigned __int64 WindowsEdition; // rax
  __int64 v2; // rcx
  char v3; // bl
  __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  __int64 v7; // rcx

  WindowsEdition = WindowsEditionHelpers::GetWindowsEdition(this);
  v3 = 1;
  if ( (unsigned int)WindowsEdition > 0x29 || (v4 = 0x2400800C410LL, !_bittest64(&v4, WindowsEdition)) )
  {
    v5 = (unsigned int)(WindowsEdition - 70);
    if ( (unsigned int)v5 > 0x3C || (v2 = 0x1980000000004005LL, !_bittest64(&v2, v5)) )
    {
      v6 = (unsigned int)WindowsEditionHelpers::GetWindowsEdition((WindowsEditionHelpers *)v2) - 48;
      if ( (unsigned int)v6 > 0x37 || (v7 = 0x80000000200003LL, !_bittest64(&v7, v6)) )
      {
        if ( (unsigned int)WindowsEditionHelpers::GetWindowsEdition((WindowsEditionHelpers *)v7) - 121 > 1 )
        {
          return 0;
        }
      }
    }
  }
  return v3;
}
