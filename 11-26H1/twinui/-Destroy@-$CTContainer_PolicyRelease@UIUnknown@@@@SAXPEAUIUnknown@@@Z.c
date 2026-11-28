/*
 * XREFs of ?Destroy@?$CTContainer_PolicyRelease@UIUnknown@@@@SAXPEAUIUnknown@@@Z @ 0x180079BAC
 * Callers:
 *     ?RemoveObjectAt@CEnumerableObjectCollection@@UEAAJI@Z @ 0x18016B6C0 (-RemoveObjectAt@CEnumerableObjectCollection@@UEAAJI@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTContainer_PolicyRelease<IUnknown>::Destroy(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  return result;
}
