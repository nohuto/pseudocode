/*
 * XREFs of IovAllocateMdl
 * Callers:
 *     <none>
 * Callees:
 *     IoAllocateMdl
 *     VfHandlePoolAlloc
 */

PMDL __fastcall IovAllocateMdl(unsigned __int64 a1, ULONG a2, BOOLEAN a3, BOOLEAN a4, PIRP Irp, __int64 a6)
{
  __int16 v10; // r14
  unsigned __int64 v11; // rbx
  _WORD *v12; // rax
  _WORD *v13; // rcx
  _QWORD *i; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+40h] [rbp-38h] BYREF

  HIDWORD(ExtendedParameters.SecurePoolParams) = 0;
  if ( (VfRuleClasses & 1) == 0 )
  {
    return IoAllocateMdl((PVOID)a1, a2, a3, a4, Irp);
  }
  v10 = a1;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  ExtendedParameters.PreferredNode = 32;
  v11 = ((a1 & 0xFFF) + a2 + 4095LL) >> 12;
  v12 = VfHandlePoolAlloc(NonPagedPool, 576LL, 8 * v11 + 48, 0x206C644Du, LowPoolPriority, &ExtendedParameters, 1u, a6);
  v13 = v12;
  if ( v12 )
  {
    *(_QWORD *)v12 = 0LL;
    v12[4] = 8 * v11 + 48;
    *((_QWORD *)v12 + 4) = a1 & 0xFFFFFFFFFFFFF000uLL;
    v12[5] = 0;
    *((_DWORD *)v12 + 11) = v10 & 0xFFF;
    *((_DWORD *)v12 + 10) = a2;
    if ( Irp )
    {
      if ( a3 )
      {
        for ( i = &Irp->MdlAddress->Next; *i; i = (_QWORD *)*i )
        {
          ;
        }
        *i = v13;
      }
      else
      {
        Irp->MdlAddress = (PMDL)v12;
      }
    }
  }
  return (PMDL)v13;
}
