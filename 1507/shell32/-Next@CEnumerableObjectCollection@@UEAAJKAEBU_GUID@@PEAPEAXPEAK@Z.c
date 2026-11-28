/*
 * XREFs of ?Next@CEnumerableObjectCollection@@UEAAJKAEBU_GUID@@PEAPEAXPEAK@Z @ 0x1800F9E70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEnumerableObjectCollection::Next(
        CEnumerableObjectCollection *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4,
        unsigned int *a5)
{
  unsigned int v5; // r13d
  unsigned int v7; // r14d
  const struct _GUID *v8; // rbp
  void **v10; // rsi
  unsigned int v11; // eax
  int v12; // ebp

  v5 = *((_DWORD *)this + 10);
  v7 = *((_DWORD *)this + 6);
  v8 = a3;
  v10 = a4;
  if ( v7 + a2 < v5 )
    v5 = v7 + a2;
  while ( 1 )
  {
    if ( v7 >= v5 )
    {
      v11 = v7 - *((_DWORD *)this + 6);
      *((_DWORD *)this + 6) = v7;
      if ( a5 )
        *a5 = v11;
      return v11 < a2;
    }
    v12 = (***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(*((_QWORD *)this + 4) + 8LL * v7))(
            *(_QWORD *)(*((_QWORD *)this + 4) + 8LL * v7),
            v8,
            v10);
    if ( v12 < 0 )
      break;
    v8 = a3;
    ++v7;
    ++v10;
  }
  while ( v10 > a4 )
  {
    --v10;
    (*(void (__fastcall **)(void *))(*(_QWORD *)*v10 + 16LL))(*v10);
  }
  if ( a5 )
    *a5 = 0;
  return (unsigned int)v12;
}
