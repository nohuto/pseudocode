/*
 * XREFs of ?CreateInstance@CLocalInterruptSource@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180046E18
 * Callers:
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800CFB6C (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?QueryInterface@CFSInterruptSource@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C9B10 (-QueryInterface@CFSInterruptSource@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CFSInterruptSource@@UEAAKXZ @ 0x1800CA110 (-Release@CFSInterruptSource@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CLocalInterruptSource::CreateInstance(int a1, const struct _GUID *a2, void **a3)
{
  HANDLE ProcessHeap; // rax
  CFSInterruptSource *v6; // rax
  CFSInterruptSource *v7; // rbx
  __int64 (__fastcall *v8)(CFSInterruptSource *__hidden, const struct _GUID *, void **); // rdi
  unsigned int Interface; // eax
  unsigned int v10; // edi
  unsigned int (*v11)(CFSInterruptSource *__hidden); // rsi

  ProcessHeap = GetProcessHeap();
  v6 = (CFSInterruptSource *)HeapAlloc(ProcessHeap, 8u, 0x8E0uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 4) = 0;
    *((_QWORD *)v6 + 7) = -1LL;
    *((_DWORD *)v6 + 24) = 1;
    *((_QWORD *)v6 + 15) = 0LL;
    *((_QWORD *)v6 + 16) = 0LL;
    *((_QWORD *)v6 + 17) = 0LL;
    *((_QWORD *)v6 + 18) = 0LL;
    *((_QWORD *)v6 + 3) = 0LL;
    *((_QWORD *)v6 + 4) = 0LL;
    *((_QWORD *)v6 + 11) = 0LL;
    *(_QWORD *)v6 = &CLocalInterruptSource::`vftable'{for `IChangeNotifySource2'};
    *((_QWORD *)v6 + 1) = &CFSInterruptSource::`vftable'{for `IPersistIDList'};
    *((_DWORD *)v6 + 38) = a1;
    *((_QWORD *)v6 + 20) = -1LL;
    *((_QWORD *)v6 + 282) = 0LL;
    *((_QWORD *)v6 + 281) = -1LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = **(__int64 (__fastcall ***)(CFSInterruptSource *__hidden, const struct _GUID *, void **))v7;
    if ( v8 == CFSInterruptSource::QueryInterface )
      Interface = CFSInterruptSource::QueryInterface(v7, &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd, a3);
    else
      Interface = v8(v7, &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd, a3);
    v10 = Interface;
    v11 = *(unsigned int (**)(CFSInterruptSource *__hidden))(*(_QWORD *)v7 + 16LL);
    if ( v11 == CFSInterruptSource::Release )
      CFSInterruptSource::Release(v7);
    else
      ((void (__fastcall *)(CFSInterruptSource *))v11)(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
