/*
 * XREFs of ?_CountProperties@@YAJPEAUIEnumSTATPROPSTG@@PEAK@Z @ 0x1804E1A18
 * Callers:
 *     _UniversalizeSet @ 0x1804E2638 (_UniversalizeSet.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall _CountProperties(struct IEnumSTATPROPSTG *a1, unsigned int *a2)
{
  int v4; // edi
  unsigned int v5; // eax
  _DWORD v7[4]; // [rsp+20h] [rbp-178h] BYREF
  __int64 v8; // [rsp+30h] [rbp-168h] BYREF
  _BYTE v9[312]; // [rsp+38h] [rbp-160h] BYREF

  *a2 = 0;
  ((void (__fastcall *)(struct IEnumSTATPROPSTG *))a1->lpVtbl[1].Release)(a1);
  v8 = 0LL;
  memset_0(v9, 0, sizeof(v9));
  do
  {
    v4 = ((__int64 (__fastcall *)(struct IEnumSTATPROPSTG *, __int64, __int64 *, _DWORD *))a1->lpVtbl[1].QueryInterface)(
           a1,
           20LL,
           &v8,
           v7);
    if ( v4 >= 0 )
    {
      v5 = *a2 + v7[0];
      if ( v5 < *a2 )
      {
        *a2 = -1;
        v4 = -2147024362;
      }
      else
      {
        *a2 = v5;
      }
    }
  }
  while ( !v4 );
  ((void (__fastcall *)(struct IEnumSTATPROPSTG *))a1->lpVtbl[1].Release)(a1);
  return (unsigned int)v4;
}
