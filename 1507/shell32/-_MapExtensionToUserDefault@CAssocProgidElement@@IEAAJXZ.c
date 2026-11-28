/*
 * XREFs of ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180030F6C
 * Callers:
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x180031280 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18002E7D8 (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x180030CA4 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@@Z @ 0x1800310F0 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@@Z.c)
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x180031CF8 (-IsFileExtension@@YAHPEBG@Z.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x180031D14 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ??1CUserChoice@@QEAA@XZ @ 0x180032288 (--1CUserChoice@@QEAA@XZ.c)
 *     PathIsBinaryExe @ 0x1800322FC (PathIsBinaryExe.c)
 *     PathIsLnk @ 0x1800323AC (PathIsLnk.c)
 *     ?InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z @ 0x1800324E0 (-InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x18004F334 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IsOnLocalMachineOnlyList@CAssocProgidElement@@IEAA_NPEBG@Z @ 0x180216AD0 (-_IsOnLocalMachineOnlyList@CAssocProgidElement@@IEAA_NPEBG@Z.c)
 */

__int64 __fastcall CAssocProgidElement::_MapExtensionToUserDefault(CAssocProgidElement *this, __int64 a2, int a3)
{
  int Error; // ebx
  struct IQuerySource *v5; // r8
  const unsigned __int16 *v6; // rdx
  bool v7; // r9
  const unsigned __int16 *v8; // rcx
  const unsigned __int16 *UserChoice; // rdx
  const unsigned __int16 *v11; // rcx
  HKEY phkResult; // [rsp+30h] [rbp-9h] BYREF
  _QWORD v13[4]; // [rsp+38h] [rbp-1h] BYREF
  char v14; // [rsp+58h] [rbp+1Fh]
  void **v15; // [rsp+60h] [rbp+27h] BYREF
  __int128 v16; // [rsp+68h] [rbp+2Fh]
  __int64 v17; // [rsp+78h] [rbp+3Fh]

  Error = 0;
  if ( !g_fForcePerMachineAssociations
    && (!NtCurrentTeb()->IsImpersonating
     || NtCurrentPeb()->SessionId
     || !CAssocProgidElement::_IsOnLocalMachineOnlyList(this, *((const unsigned __int16 **)this + 5))) )
  {
LABEL_3:
    if ( Error < 0 )
      return (unsigned int)Error;
    goto LABEL_4;
  }
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes", 0, 0x20019u, &phkResult) )
  {
    Error = ResultFromKnownLastError();
    goto LABEL_3;
  }
  *((_QWORD *)this + 6) = phkResult;
LABEL_4:
  _QuerySourceCreateFromKey(
    *((HKEY *)this + 6),
    *((const unsigned __int16 **)this + 5),
    a3,
    (struct IQuerySource **)this + 24);
  memset(v13, 0, sizeof(v13));
  v5 = (struct IQuerySource *)*((_QWORD *)this + 24);
  v6 = (const unsigned __int16 *)*((_QWORD *)this + 5);
  v7 = *((_QWORD *)this + 6) != 0xFFFFFFFF80000000uLL;
  v14 = 0;
  Error = CProgidArray::InitFileAssoc((CProgidArray *)v13, v6, v5, v7);
  if ( (int)(Error + 0x80000000) < 0 || Error == -2147024894 )
  {
    v8 = (const unsigned __int16 *)*((_QWORD *)this + 5);
    v17 = 0LL;
    v16 = 0LL;
    v15 = &CUserChoiceForFileAssociation::`vftable';
    if ( (unsigned int)IsFileExtension(v8)
      && (*((_QWORD *)this + 6) != 0xFFFFFFFF80000000uLL
       || (unsigned int)PathIsLnk()
       || (unsigned int)PathIsBinaryExe(*((_QWORD *)this + 5))) )
    {
      UserChoice = *(const unsigned __int16 **)v13[0];
      if ( !*(_QWORD *)v13[0] )
      {
        v11 = L"Unknown";
        if ( (*((_BYTE *)this + 204) & 1) != 0 )
          v11 = *(const unsigned __int16 **)v13[0];
        UserChoice = v11;
      }
      *((_BYTE *)this + 200) = 1;
    }
    else
    {
      UserChoice = CAssocProgidElement::_GetUserChoice(this, (struct CUserChoice *)&v15, (struct CProgidArray *)v13);
    }
    if ( UserChoice )
      Error = CAssocProgidElement::_InitProgid(this, UserChoice, 0);
    else
      Error = -2147023741;
    CUserChoice::~CUserChoice((CUserChoice *)&v15);
  }
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(v13);
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)v13);
  return (unsigned int)Error;
}
