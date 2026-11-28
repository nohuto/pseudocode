/*
 * XREFs of ?Next@CConnectionPointEnum@@UEAAJKPEAUtagCONNECTDATA@@PEAK@Z @ 0x1800641C0
 * Callers:
 *     ?Skip@CConnectionPointEnum@@UEAAJK@Z @ 0x18050DB80 (-Skip@CConnectionPointEnum@@UEAAJK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CConnectionPointEnum::Next(
        CConnectionPointEnum *this,
        unsigned int a2,
        struct tagCONNECTDATA *a3,
        unsigned int *a4)
{
  unsigned int v4; // esi
  unsigned int i; // r14d
  __int64 v10; // r8
  unsigned int v11; // edx
  unsigned int v12; // eax
  IUnknown *v13; // rdi

  v4 = 0;
  for ( i = 0; i < a2; ++i )
  {
    v10 = *((_QWORD *)this + 2);
    if ( *((_DWORD *)this + 6) < *(_DWORD *)(v10 + 20) )
    {
      do
      {
        v11 = *((_DWORD *)this + 6);
        if ( *(_QWORD *)(*(_QWORD *)(v10 + 8) + 16LL * v11) )
          break;
        *((_DWORD *)this + 6) = v11 + 1;
      }
      while ( v11 + 1 < *(_DWORD *)(v10 + 20) );
    }
    v12 = *((_DWORD *)this + 6);
    if ( v12 >= *(_DWORD *)(v10 + 20) )
      break;
    v13 = *(IUnknown **)(*(_QWORD *)(v10 + 8) + 16LL * v12);
    a3->pUnk = v13;
    a3->dwCookie = *((_DWORD *)this + 6) + 1;
    ((void (__fastcall *)(IUnknown *))v13->lpVtbl->AddRef)(v13);
    ++*((_DWORD *)this + 6);
    ++a3;
  }
  if ( a4 )
    *a4 = i;
  LOBYTE(v4) = i < a2;
  return v4;
}
