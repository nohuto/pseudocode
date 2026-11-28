/*
 * XREFs of ?_EnumIniEntries@CINIPropSetStg@@IEAAJPEAV?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@@Z @ 0x18030A5E8
 * Callers:
 *     ?Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x1803099E0 (-Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180079708 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CINIPropSetStg::_EnumIniEntries(__int64 a1, HDPA *a2)
{
  __int64 v2; // rdi
  void *v4; // rcx
  int appended; // edi
  _WORD *v6; // rbx
  HLOCAL v7; // rsi
  HLOCAL hMem; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-30h] BYREF

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
  {
    appended = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(*(_QWORD *)v2 + 64LL))(*(_QWORD *)(a1 + 56), &pv);
    if ( appended >= 0 )
    {
      v6 = pv;
      if ( *(_WORD *)pv )
      {
        do
        {
          if ( appended < 0 )
            break;
          appended = -2147287032;
          if ( (int)CTLocalAllocPolicy::Alloc(v4, 64, 0x14uLL, &hMem) >= 0 )
          {
            v7 = hMem;
            if ( (unsigned int)GUIDFromStringW(v6, hMem) )
            {
              appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                           a2,
                           v7);
              if ( appended >= 0 )
              {
                v7 = 0LL;
                hMem = 0LL;
              }
            }
            else
            {
              appended = 0;
            }
            if ( v7 )
              LocalFree(v7);
          }
          while ( *v6 )
            ++v6;
          ++v6;
        }
        while ( *v6 );
        v6 = pv;
      }
      CoTaskMemFree(v6);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)appended;
}
