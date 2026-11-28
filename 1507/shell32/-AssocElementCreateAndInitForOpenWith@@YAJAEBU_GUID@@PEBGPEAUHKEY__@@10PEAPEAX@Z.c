/*
 * XREFs of ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x1800038F0
 * Callers:
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x1800035A8 (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ @ 0x180003848 (-InternalRelease@-$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIPersistString2@@@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistString2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180003890 (--$As@UIPersistString2@@@-$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?SetSource@CAssocElement@@UEAAJPEAUIQuerySource@@@Z @ 0x180004F90 (-SetSource@CAssocElement@@UEAAJPEAUIQuerySource@@@Z.c)
 *     ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x180031AF0 (-SetString@CAssocShellElement@@UEAAJPEBG@Z.c)
 *     ?QueryInterface@CAssocShellElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180031CC0 (-QueryInterface@CAssocShellElement@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocCreateElement @ 0x18007E820 (AssocCreateElement.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall AssocElementCreateAndInitForOpenWith(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        HKEY a3,
        const unsigned __int16 *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v10; // ebx
  __int64 v11; // rax
  int (*v12)(CAssocElement *__hidden, struct IQuerySource *); // rdi
  int v13; // eax
  int (*v14)(CAssocShellElement *__hidden, const unsigned __int16 *); // rdi
  int v15; // eax
  __int64 (__fastcall *v16)(CAssocShellElement *__hidden, const struct _GUID *, void **); // rdi
  int Interface; // eax
  CAssocElement *v19; // [rsp+30h] [rbp-20h] BYREF
  BOOL v20[2]; // [rsp+38h] [rbp-18h] BYREF
  CAssocShellElement *v21; // [rsp+40h] [rbp-10h] BYREF

  v19 = 0LL;
  *a6 = 0LL;
  Microsoft::WRL::ComPtr<IObjectWithQuerySource>::InternalRelease(&v19);
  v10 = AssocCreateElement(a1, &GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v19);
  if ( v10 >= 0 )
  {
    *(_QWORD *)v20 = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(v20);
    v10 = QuerySourceCreateFromKey(a3, a4, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v20);
    if ( v10 >= 0 )
    {
      v11 = *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1 - *(_QWORD *)&a1->Data1;
      if ( *(_QWORD *)&CLSID_AssocFixedProgidElement.Data1 == *(_QWORD *)&a1->Data1 )
        v11 = *(_QWORD *)CLSID_AssocFixedProgidElement.Data4 - *(_QWORD *)a1->Data4;
      if ( v11
        || (*(int (__fastcall **)(_QWORD, _QWORD, const WCHAR *))(**(_QWORD **)v20 + 56LL))(
             *(_QWORD *)v20,
             0LL,
             L"NoOpenWith") < 0 )
      {
        v12 = *(int (**)(CAssocElement *__hidden, struct IQuerySource *))(*(_QWORD *)v19 + 24LL);
        if ( v12 == CAssocElement::SetSource )
          v13 = CAssocElement::SetSource(v19, *(struct IQuerySource **)v20);
        else
          v13 = ((__int64 (__fastcall *)(CAssocElement *, _QWORD))v12)(v19, *(_QWORD *)v20);
        v10 = v13;
        if ( v13 >= 0 )
        {
          v21 = 0LL;
          v10 = Microsoft::WRL::ComPtr<IObjectWithQuerySource>::As<IPersistString2>(&v19, (void **)&v21);
          if ( v10 >= 0 )
          {
            if ( *a2 )
            {
              v14 = *(int (**)(CAssocShellElement *__hidden, const unsigned __int16 *))(*(_QWORD *)v21 + 32LL);
              if ( v14 == CAssocShellElement::SetString )
                v15 = CAssocShellElement::SetString(v21, a2);
              else
                v15 = ((__int64 (__fastcall *)(CAssocShellElement *, const unsigned __int16 *))v14)(v21, a2);
              v10 = v15;
            }
            else
            {
              v10 = 0;
            }
            if ( v10 >= 0 )
            {
              v16 = **(__int64 (__fastcall ***)(CAssocShellElement *__hidden, const struct _GUID *, void **))v19;
              if ( v16 == CAssocShellElement::QueryInterface )
                Interface = CAssocShellElement::QueryInterface(v19, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, a6);
              else
                Interface = v16(v19, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, a6);
              v10 = Interface;
            }
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
        }
      }
      else
      {
        v10 = -2147023741;
      }
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(v20);
  }
  Microsoft::WRL::ComPtr<IObjectWithQuerySource>::InternalRelease(&v19);
  return (unsigned int)v10;
}
