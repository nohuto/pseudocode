/*
 * XREFs of ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z @ 0x18002F800
 * Callers:
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x18002F450 (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 * Callees:
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x18002CC90 (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 *     ?IsDone@NewMenuExtIterator@@QEAA_NXZ @ 0x18002CDA8 (-IsDone@NewMenuExtIterator@@QEAA_NXZ.c)
 *     ?Next@NewMenuExtIterator@@QEAAXXZ @ 0x18002D670 (-Next@NewMenuExtIterator@@QEAAXXZ.c)
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x18002D7F0 (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z @ 0x18002E25C (-_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z.c)
 *     ?Create@?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAHH@Z @ 0x18002E3FC (-Create@-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAHH@Z.c)
 *     ?_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ @ 0x18002E5C4 (-_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ.c)
 *     ?_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ @ 0x18002E76C (-_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ.c)
 *     ?_GetClientFlags@CNewMenu@@AEAAHXZ @ 0x18002E80C (-_GetClientFlags@CNewMenu@@AEAAHXZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800694B0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z @ 0x1800A4984 (-_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180134AD8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180178364 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ??0NewMenuExtIterator@@QEAA@PEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEBG@Z @ 0x18019AFA4 (--0NewMenuExtIterator@@QEAA@PEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArraySta.c)
 *     ??1NewMenuExtIterator@@QEAA@XZ @ 0x1801C2F10 (--1NewMenuExtIterator@@QEAA@XZ.c)
 *     ?_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z @ 0x1801F4320 (-_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??1?$unique_ptr@UNEWOBJECTINFO@@U?$default_delete@UNEWOBJECTINFO@@@std@@@std@@QEAA@XZ @ 0x1804EC9A4 (--1-$unique_ptr@UNEWOBJECTINFO@@U-$default_delete@UNEWOBJECTINFO@@@std@@@std@@QEAA@XZ.c)
 *     ?_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z @ 0x1804EF2F0 (-_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CNewMenu::BuildNewObjectInfoCache(HDPA *this, __int64 a2)
{
  int v4; // edi
  char *v5; // r15
  BOOL v6; // r12d
  int v7; // r13d
  WCHAR *v8; // rax
  WCHAR *v9; // rsi
  HKEY *v10; // rax
  CNewMenu *v11; // rcx
  const unsigned __int16 *TypeInfoFromAssoc; // rdi
  char ClientFlags; // bl
  struct INewItemAdvisor *Advisor; // rax
  int v15; // [rsp+30h] [rbp-38h]
  HKEY hkey; // [rsp+38h] [rbp-30h] BYREF
  WCHAR *v17; // [rsp+40h] [rbp-28h] BYREF
  __int64 *v18[2]; // [rsp+48h] [rbp-20h] BYREF

  v4 = 0;
  if ( *(_QWORD *)(a2 + 8) )
  {
    v5 = (char *)(this + 11);
    if ( !this[11] && CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::Create(this + 11) )
    {
      v6 = 1;
      v15 = 0;
      NewMenuExtIterator::NewMenuExtIterator(v18, a2);
      v7 = 0;
      do
      {
        if ( NewMenuExtIterator::IsDone((NewMenuExtIterator *)v18) )
          break;
        v8 = (WCHAR *)operator new(0xDC8uLL);
        v9 = v8;
        if ( v8 )
          memset_0(v8, 0, 0xDC8uLL);
        else
          v9 = 0LL;
        v17 = v9;
        hkey = 0LL;
        v10 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hkey);
        if ( NewMenuExtIterator::Current((STRSAFE_PCNZWCH **)v18, v9, v10) )
        {
          if ( !v4 )
          {
            v15 = 1;
            v6 = CNewMenu::_DoesUserHaveAccessToFolder((CNewMenu *)this, 0x40000000u) == 0;
          }
          if ( v6 || CNewMenu::_IsExtensionAllowedForNoAccess(v11, v9 + 1508) )
          {
            if ( hkey )
              _GetNewObjectInfoForKey(hkey, (struct NEWOBJECTINFO *)v9);
            if ( !v6
              && (unsigned int)IsLUAEnabled()
              && !(unsigned int)CNewMenu::_DoesUserHaveAccessToFolderForExtension((CNewMenu *)this, v9 + 1508) )
            {
              *((_DWORD *)v9 + 4) |= 0x40u;
            }
            TypeInfoFromAssoc = CNewMenu::_GetTypeInfoFromAssoc((CNewMenu *)this);
            ClientFlags = CNewMenu::_GetClientFlags((CNewMenu *)this);
            Advisor = CNewMenu::_GetAdvisor((CNewMenu *)this);
            if ( (unsigned int)CNewMenu::_IsSupported((CNewMenu *)this, v9, TypeInfoFromAssoc, ClientFlags, Advisor) )
            {
              v17 = 0LL;
              CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(v5, v9);
            }
          }
        }
        ++v7;
        NewMenuExtIterator::Next(v18);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
        std::unique_ptr<NEWOBJECTINFO>::~unique_ptr<NEWOBJECTINFO>(&v17);
        v4 = v15;
      }
      while ( v7 < 61 );
      NewMenuExtIterator::~NewMenuExtIterator((NewMenuExtIterator *)v18);
    }
  }
}
