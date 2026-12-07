/*
 * XREFs of ?SysMmLockObject@@YAJPEAUSYSMM_ADAPTER_OBJECT@@I@Z
 * Callers:
 *     DxgkAllocateAdlCB
 *     SysMmTestLockObject
 * Callees:
 *     ?SmmLockPagedObject@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER_OBJECT@@@Z
 *     ?SmmValidateParameters@@YA_NPEBUSYSMM_PHYSICAL_OBJECT@@@Z
 */

__int64 __fastcall SysMmLockObject(struct SYSMM_ADAPTER_OBJECT *a1)
{
  unsigned int v2; // edx

  if ( !SmmValidateParameters((struct SYSMM_ADAPTER_OBJECT *)((char *)a1 - 64)) )
  {
    return 3221225485LL;
  }
  v2 = 0;
  if ( (*((_DWORD *)a1 - 5) & 1) == 0 )
  {
    return (unsigned int)SmmLockPagedObject((struct SYSMM_ADAPTER_OBJECT *)((char *)a1 - 64), a1);
  }
  return v2;
}
