/*
 * XREFs of ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180030E24
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x180030CA4 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 * Callees:
 *     ?_HandleMissingProtocolIdentifier@CAssocProgidElement@@IEAAJXZ @ 0x1800045AC (-_HandleMissingProtocolIdentifier@CAssocProgidElement@@IEAAJXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18002E7D8 (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x180030CA4 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@@Z @ 0x1800310F0 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@@Z.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x180031D14 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ??1CUserChoice@@QEAA@XZ @ 0x180032288 (--1CUserChoice@@QEAA@XZ.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x18003248C (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x18004F334 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocProgidElement::_MapProgIdToUserDefault(CAssocProgidElement *this)
{
  const unsigned __int16 *v1; // rdx
  int v3; // r8d
  int inited; // r14d
  int v5; // r8d
  int v6; // eax
  const WCHAR *UserChoice; // rax
  const unsigned __int16 *v9; // r15
  _QWORD v10[4]; // [rsp+30h] [rbp-50h] BYREF
  char v11; // [rsp+50h] [rbp-30h]
  void **v12; // [rsp+58h] [rbp-28h] BYREF
  __int128 v13; // [rsp+60h] [rbp-20h]
  __int64 v14; // [rsp+70h] [rbp-10h]

  v1 = (const unsigned __int16 *)*((_QWORD *)this + 5);
  memset(v10, 0, sizeof(v10));
  v11 = 0;
  inited = CProgidArray::InitUrlAssoc((CProgidArray *)v10, v1);
  if ( inited < 0 )
    goto LABEL_5;
  inited = _QuerySourceCreateFromKey(
             *((HKEY *)this + 6),
             *((const unsigned __int16 **)this + 5),
             v3,
             (struct IQuerySource **)this + 23);
  if ( inited == -2147024894 )
  {
    inited = CAssocProgidElement::_HandleMissingProtocolIdentifier(this);
    if ( inited < 0 )
    {
LABEL_4:
      v6 = *((_DWORD *)this + 51);
      if ( (v6 & 4) != 0 && (v6 & 1) == 0 )
        inited = CAssocProgidElement::_InitProgid(this, L"Unknown", 0);
      goto LABEL_5;
    }
    inited = _QuerySourceCreateFromKey(
               *((HKEY *)this + 6),
               *((const unsigned __int16 **)this + 5),
               v5,
               (struct IQuerySource **)this + 23);
  }
  if ( inited < 0 )
    goto LABEL_4;
  v14 = 0LL;
  v12 = &CUserChoiceForUrlAssociation::`vftable';
  inited = -2147023741;
  v13 = 0LL;
  UserChoice = CAssocProgidElement::_GetUserChoice(this, (struct CUserChoice *)&v12, (struct CProgidArray *)v10);
  v9 = UserChoice;
  if ( UserChoice
    && ((*((_BYTE *)this + 204) & 4) == 0
     || CompareStringOrdinal(*((LPCWCH *)this + 5), -1, UserChoice, -1, 1) != 2
     || (*(int (__fastcall **)(_QWORD, _QWORD, const WCHAR *))(**((_QWORD **)this + 23) + 56LL))(
          *((_QWORD *)this + 23),
          0LL,
          L"URL Protocol") >= 0) )
  {
    inited = CAssocProgidElement::_InitProgid(this, v9, 0);
  }
  CUserChoice::~CUserChoice((CUserChoice *)&v12);
LABEL_5:
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(v10);
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)v10);
  return (unsigned int)inited;
}
