/*
 * XREFs of ?_MergeFilterCollection@CFilterControl@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802B5950
 * Callers:
 *     ?SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z @ 0x1802B4320 (-SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AreFilterWorkerItemsEqual@CFilterControl@@AEAAHPEAUIFilterWorkerItem@@0@Z @ 0x1802B46AC (-_AreFilterWorkerItemsEqual@CFilterControl@@AEAAHPEAUIFilterWorkerItem@@0@Z.c)
 *     ?_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z @ 0x1802B552C (-_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z.c)
 */

__int64 __fastcall CFilterControl::_MergeFilterCollection(CFilterControl *this, IUnknown *punk)
{
  int inserted; // r14d
  __int64 v5; // rdi
  unsigned int i; // ecx
  unsigned int v7; // r12d
  unsigned int v8; // esi
  const unsigned __int16 *v9; // r9
  CFilterControl *v10; // rcx
  int v12; // [rsp+20h] [rbp-30h]
  struct IFilterWorkerItem *v13; // [rsp+28h] [rbp-28h] BYREF
  struct IFilterWorkerItem *v14; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v16; // [rsp+3Ch] [rbp-14h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-10h] BYREF

  inserted = 0;
  if ( *((_QWORD *)this + 8) )
  {
    v15 = 0;
    v5 = *((_QWORD *)this + 17);
    if ( v5 )
      inserted = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v5 + 24LL))(
                   *((_QWORD *)this + 17),
                   &v15);
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**((_QWORD **)this + 8) + 72LL))(
      *((_QWORD *)this + 8),
      1LL,
      0LL,
      &v16);
    for ( i = v16; i > v15; i = --v16 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 8) + 40LL))(
        *((_QWORD *)this + 8),
        1LL,
        i - 1);
    if ( inserted >= 0 )
    {
      v7 = 0;
      v8 = 0;
      inserted = ((__int64 (__fastcall *)(IUnknown *, unsigned int *))punk->lpVtbl[1].QueryInterface)(punk, &v17);
      if ( inserted >= 0 )
      {
        do
        {
          if ( v8 >= v17 )
            break;
          inserted = ((__int64 (__fastcall *)(IUnknown *, _QWORD, GUID *, struct IFilterWorkerItem **))punk->lpVtbl[1].AddRef)(
                       punk,
                       v8,
                       &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
                       &v13);
          if ( inserted >= 0 )
          {
            if ( v7 >= v15 )
              goto LABEL_16;
            inserted = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, struct IFilterWorkerItem **))(**((_QWORD **)this + 17) + 32LL))(
                         *((_QWORD *)this + 17),
                         v7,
                         &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
                         &v14);
            if ( inserted >= 0 )
            {
              v12 = CFilterControl::_AreFilterWorkerItemsEqual(v10, v14, v13);
              if ( !v12 )
                (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 8) + 40LL))(
                  *((_QWORD *)this + 8),
                  1LL,
                  v7);
              ++v7;
              (*(void (__fastcall **)(struct IFilterWorkerItem *))(*(_QWORD *)v14 + 16LL))(v14);
              if ( !v12 )
LABEL_16:
                inserted = CFilterControl::_InsertFilterWorkerItem(this, v8, v13, v9);
            }
            (*(void (__fastcall **)(struct IFilterWorkerItem *))(*(_QWORD *)v13 + 16LL))(v13);
          }
          ++v8;
        }
        while ( inserted >= 0 );
        if ( inserted >= 0 )
        {
          IUnknown_Set((IUnknown **)this + 17, punk);
          *((_DWORD *)this + 39) = 1;
        }
      }
    }
  }
  return (unsigned int)inserted;
}
