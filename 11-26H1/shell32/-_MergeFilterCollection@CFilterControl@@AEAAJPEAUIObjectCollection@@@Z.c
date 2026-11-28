/*
 * XREFs of ?_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z @ 0x18045E990
 * Callers:
 *     ?SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z @ 0x18045D730 (-SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_AreFilterWorkerItemsEqual@CFilterControl@@AEAAHPEAUIFilterWorkerItem@@0@Z @ 0x18045DA64 (-_AreFilterWorkerItemsEqual@CFilterControl@@AEAAHPEAUIFilterWorkerItem@@0@Z.c)
 *     ?_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z @ 0x18045E5B8 (-_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::_MergeFilterCollection(CFilterControl *this, IUnknown *punk)
{
  int inserted; // ebx
  IUnknown **v5; // r13
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int i; // eax
  struct IUnknownVtbl *lpVtbl; // rax
  unsigned int v10; // r14d
  unsigned int v11; // esi
  struct IUnknownVtbl *v12; // rax
  const unsigned __int16 *v13; // r9
  IUnknown *v14; // rcx
  CFilterControl *v15; // rcx
  int v16; // r12d
  struct IFilterWorkerItem *v18; // [rsp+30h] [rbp-30h] BYREF
  struct IFilterWorkerItem *v19; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v20; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v21; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned int v22; // [rsp+48h] [rbp-18h] BYREF

  inserted = 0;
  if ( *((_QWORD *)this + 8) )
  {
    v5 = (IUnknown **)((char *)this + 136);
    v21 = 0;
    v6 = *((_QWORD *)this + 17);
    if ( v6 )
      inserted = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 24LL))(v6, &v21);
    v7 = *((_QWORD *)this + 8);
    v20 = 0;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, unsigned int *))(*(_QWORD *)v7 + 72LL))(v7, 1LL, 0LL, &v20);
    for ( i = v20; i > v21; i = --v20 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 8) + 40LL))(
        *((_QWORD *)this + 8),
        1LL,
        i - 1);
    if ( inserted >= 0 )
    {
      lpVtbl = punk->lpVtbl;
      v22 = 0;
      inserted = ((__int64 (__fastcall *)(IUnknown *, unsigned int *))lpVtbl[1].QueryInterface)(punk, &v22);
      v10 = 0;
      v11 = 0;
      if ( inserted >= 0 )
      {
        while ( v11 < v22 )
        {
          v12 = punk->lpVtbl;
          v18 = 0LL;
          inserted = ((__int64 (__fastcall *)(IUnknown *, _QWORD, GUID *, struct IFilterWorkerItem **))v12[1].AddRef)(
                       punk,
                       v11,
                       &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
                       &v18);
          if ( inserted >= 0 )
          {
            if ( v10 >= v21 )
              goto LABEL_16;
            v14 = *v5;
            v19 = 0LL;
            inserted = ((__int64 (__fastcall *)(IUnknown *, _QWORD, GUID *, struct IFilterWorkerItem **))v14->lpVtbl[1].AddRef)(
                         v14,
                         v10,
                         &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
                         &v19);
            if ( inserted >= 0 )
            {
              v16 = CFilterControl::_AreFilterWorkerItemsEqual(v15, v19, v18);
              if ( !v16 )
                (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 8) + 40LL))(
                  *((_QWORD *)this + 8),
                  1LL,
                  v10);
              (*(void (__fastcall **)(struct IFilterWorkerItem *))(*(_QWORD *)v19 + 16LL))(v19);
              ++v10;
              if ( !v16 )
LABEL_16:
                inserted = CFilterControl::_InsertFilterWorkerItem(this, v11, v18, v13);
            }
            (*(void (__fastcall **)(struct IFilterWorkerItem *))(*(_QWORD *)v18 + 16LL))(v18);
          }
          ++v11;
          if ( inserted < 0 )
            return (unsigned int)inserted;
        }
        IUnknown_Set(v5, punk);
        *((_DWORD *)this + 39) = 1;
      }
    }
  }
  return (unsigned int)inserted;
}
