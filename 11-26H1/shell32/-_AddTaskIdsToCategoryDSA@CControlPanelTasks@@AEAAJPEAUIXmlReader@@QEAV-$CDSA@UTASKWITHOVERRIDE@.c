/*
 * XREFs of ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x18012B6C8
 * Callers:
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x18012B034 (-_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV-$CDSA@UTASKWITHOVERRIDE@@@.c)
 * Callees:
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x18012BA64 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z @ 0x18012C5C0 (-_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z.c)
 *     ?_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z @ 0x180180258 (-_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z.c)
 *     ?Search@?$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z @ 0x180234358 (-Search@-$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelTasks::_AddTaskIdsToCategoryDSA(__int64 a1, struct IXmlReader *a2, __int64 a3)
{
  int ElementText; // ebx
  struct IXmlReaderVtbl *lpVtbl; // rax
  unsigned int v7; // eax
  unsigned int v8; // esi
  int v9; // r14d
  char v10; // r12
  CControlPanelTasks *v12; // rcx
  int v13; // r15d
  int v14; // edx
  int v15; // r8d
  int v16; // r9d
  CControlPanelTasks *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  LPCWCH lpString1; // [rsp+30h] [rbp-D0h] BYREF
  __int128 pitem; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v23; // [rsp+50h] [rbp-B0h]
  __int128 v24; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszOutBuf[120]; // [rsp+70h] [rbp-90h] BYREF

  ElementText = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                  a2,
                  L"id",
                  0LL);
  if ( !ElementText )
  {
    lpVtbl = a2->lpVtbl;
    lpString1 = 0LL;
    ElementText = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))lpVtbl->GetValue)(a2, &lpString1, 0LL);
    if ( ElementText >= 0 )
    {
      v7 = _o__wtoi(lpString1);
      v8 = v7;
      if ( v7 <= 0xB )
      {
        v9 = v7;
        if ( v7 == 10 )
          v9 = 5;
        v10 = 0;
        while ( 1 )
        {
          do
          {
            while ( 1 )
            {
              do
              {
                while ( 1 )
                {
                  if ( v10 )
                    return (unsigned int)ElementText;
                  if ( CPL_MoveToNextElement(a2, 0LL) )
                    return (unsigned int)ElementText;
                  ElementText = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(
                                  a2,
                                  &lpString1,
                                  0LL);
                  if ( ElementText < 0 )
                    return (unsigned int)ElementText;
                  if ( CompareStringOrdinal(lpString1, -1, L"category", -1, 1) != 2 )
                    break;
                  if ( !CControlPanelTasks::_ReachedEndElement(v12, a2) )
                  {
                    ElementText = -2147467259;
                    goto LABEL_21;
                  }
                  v10 = 1;
                }
              }
              while ( CompareStringOrdinal(lpString1, -1, L"task", -1, 1) != 2 );
              v13 = ((__int64 (__fastcall *)(struct IXmlReader *))a2->lpVtbl->IsEmptyElement)(a2);
              ElementText = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                              a2,
                              L"idref",
                              0LL);
              if ( !ElementText )
                break;
LABEL_21:
              if ( ElementText < 0 )
                return (unsigned int)ElementText;
            }
            ElementText = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                            a2,
                            &lpString1,
                            0LL);
            if ( ElementText < 0 )
              return (unsigned int)ElementText;
            v24 = 0LL;
            if ( !(unsigned int)GUIDFromStringW(lpString1, &v24) )
              return (unsigned int)-2147467259;
            if ( v8 != 10 )
              break;
            ElementText = 0;
          }
          while ( (unsigned int)CDSA_Base<APPLETTASKS>::Search((int)a3 + 8 * v9, v14, v15, v16, (__int64)&v24) != -1 );
          pv = 0LL;
          v23 = 0LL;
          pitem = v24;
          if ( !v13 )
          {
            if ( CPL_MoveToNextElement(a2, 0LL) )
              goto LABEL_37;
            ElementText = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(
                            a2,
                            &lpString1,
                            0LL);
            if ( ElementText < 0 )
              goto LABEL_20;
            if ( CompareStringOrdinal(lpString1, -1, L"name", -1, 1) != 2 )
            {
LABEL_37:
              ElementText = -2147467259;
              goto LABEL_20;
            }
            ElementText = CControlPanelTasks::_GetElementText(v17, a2, &lpString1);
            if ( ElementText < 0 )
              goto LABEL_20;
            ElementText = SHLoadIndirectString(lpString1, pszOutBuf, 0x78u, 0LL);
            if ( ElementText < 0 )
              goto LABEL_20;
            ElementText = _AllocString<CTCoAllocPolicy>(v19, v18, pszOutBuf, &pv);
            if ( ElementText < 0 )
              goto LABEL_20;
            ElementText = CPL_MoveToNextElement(a2, 0LL);
            if ( ElementText < 0 )
              goto LABEL_20;
            ElementText = CPL_MoveToNextElement(a2, 0LL);
            if ( ElementText < 0 )
              goto LABEL_20;
          }
          ElementText = 0;
          if ( DSA_InsertItem(*(HDSA *)(a3 + 8LL * v9), 0x7FFFFFFF, &pitem) == -1 )
          {
            ElementText = -2147024882;
LABEL_20:
            CoTaskMemFree(pv);
            goto LABEL_21;
          }
        }
      }
    }
  }
  return (unsigned int)ElementText;
}
