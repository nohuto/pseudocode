/*
 * XREFs of ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x1800CFD54
 * Callers:
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800CFB6C (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180047988 (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Remove@?$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU?$CLinkedNode@PEAUIChangeNotifySource@@@@XZ @ 0x18006947C (-Remove@-$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU-$CLinkedNode@PEAUIChangeNotifySource@@.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180088B80 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x1800AF230 (-Step@-$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ.c)
 *     ?Initialize@CLocalInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x1800CC930 (-Initialize@CLocalInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800D2230 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CChangeNotify::_InsertInterruptSource(
        CChangeNotify *this,
        struct IChangeNotifySource *a2,
        struct IUnknown *a3,
        unsigned int a4)
{
  int IDListFromObjectWorker; // r14d
  HANDLE ProcessHeap; // rax
  LPVOID v10; // rax
  void *v11; // rsi
  __int64 (__fastcall *v12)(CLocalInterruptSource *, struct IChangeNotifySink *, struct IUnknown *, int); // rdi
  int v13; // eax
  struct IUnknown *v14; // rbx
  __int64 v15; // rdi
  struct CIDLNode *v16; // rbx
  _DWORD *v17; // rax
  struct CIDLNode *v19; // [rsp+30h] [rbp-20h] BYREF
  void *v20; // [rsp+38h] [rbp-18h]
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF

  IDListFromObjectWorker = -2147024882;
  ProcessHeap = GetProcessHeap();
  v10 = HeapAlloc(ProcessHeap, 8u, 0x10uLL);
  v11 = v10;
  if ( v10 )
  {
    *((_QWORD *)v10 + 1) = a2;
    (*(void (__fastcall **)(struct IChangeNotifySource *))(*(_QWORD *)a2 + 8LL))(a2);
    v12 = *(__int64 (__fastcall **)(CLocalInterruptSource *, struct IChangeNotifySink *, struct IUnknown *, int))(**((_QWORD **)v11 + 1) + 24LL);
    if ( v12 == CLocalInterruptSource::Initialize )
      v13 = CLocalInterruptSource::Initialize(*((CLocalInterruptSource **)v11 + 1), this, a3, a4);
    else
      v13 = v12(*((CLocalInterruptSource **)v11 + 1), this, a3, a4);
    IDListFromObjectWorker = v13;
    if ( v13 >= 0 )
    {
      pv = 0LL;
      IDListFromObjectWorker = -2147467262;
      *(_QWORD *)v11 = *((_QWORD *)this + 8);
      *((_QWORD *)this + 8) = v11;
      v14 = (struct IUnknown *)*((_QWORD *)v11 + 1);
      if ( v14 )
      {
        IDListFromObjectWorker = _GetIDListFromObjectWorker(
                                   *((struct IUnknown **)v11 + 1),
                                   (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        if ( IDListFromObjectWorker < 0 )
        {
          IDListFromObjectWorker = _GetItemFromObjectWorker(
                                     v14,
                                     &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
                                     (void **)&v19);
          if ( IDListFromObjectWorker >= 0 )
          {
            IDListFromObjectWorker = (*(__int64 (__fastcall **)(struct CIDLNode *, LPVOID *))(*(_QWORD *)v19 + 40LL))(
                                       v19,
                                       &pv);
            (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v19 + 16LL))(v19);
          }
        }
      }
      if ( IDListFromObjectWorker < 0 )
        goto LABEL_21;
      v15 = *((_QWORD *)v11 + 1);
      IDListFromObjectWorker = -2147418113;
      if ( (int)CIDLNode::GetNode(*((CIDLNode **)this + 6), 1, (const struct _ITEMIDLIST_RELATIVE *)pv, &v19, 0LL) >= 0 )
      {
        v16 = v19;
        v17 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v17 )
        {
          v17[2] = 11;
          IDListFromObjectWorker = 0;
          *((_QWORD *)v17 + 2) = v15;
          *(_QWORD *)v17 = *((_QWORD *)v16 + 5);
          *((_QWORD *)v16 + 5) = v17;
        }
        else
        {
          IDListFromObjectWorker = -2147467259;
        }
      }
      if ( IDListFromObjectWorker >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, struct CIDLNode **))(**((_QWORD **)v11 + 1) + 72LL))(*((_QWORD *)v11 + 1), &v19);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v11 + 1) + 80LL))(
          *((_QWORD *)v11 + 1),
          (unsigned int)((_DWORD)v19 + 1));
        v11 = 0LL;
      }
      CoTaskMemFree(pv);
      if ( IDListFromObjectWorker < 0 )
      {
LABEL_21:
        v19 = (CChangeNotify *)((char *)this + 64);
        v20 = 0LL;
        while ( (unsigned int)CLinkedWalk<CRegisteredClient>::Step((__int64)&v19) )
        {
          if ( v20 == v11 )
          {
            CLinkedWalk<IChangeNotifySource *>::Remove((__int64)&v19);
            break;
          }
        }
      }
    }
    if ( v11 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v11 + 1) + 16LL))(*((_QWORD *)v11 + 1));
      CZeroInitNew::operator delete(v11);
    }
  }
  return (unsigned int)IDListFromObjectWorker;
}
