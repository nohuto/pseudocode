/*
 * XREFs of ?Read@CCompoundStream@@UEAAJPEAXKPEAK0@Z @ 0x1800CEDC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 __fastcall CCompoundStream::Read(CCompoundStream *this, char *a2, unsigned int a3, unsigned int *a4, void *a5)
{
  unsigned int v5; // esi
  unsigned int i; // ebp
  __int64 v11; // r12
  __int64 result; // rax
  unsigned int v13; // [rsp+70h] [rbp+18h] BYREF

  *a4 = 0;
  v5 = 0;
  for ( i = a3; *((_DWORD *)this + 3) < *((_DWORD *)this + 2); ++*((_DWORD *)this + 3) )
  {
    v11 = *((_QWORD *)this + *((unsigned int *)this + 3) + 2);
    if ( !v11 )
      break;
    result = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, unsigned int *, void *))(*(_QWORD *)v11 + 8LL))(
               v11,
               a2,
               i,
               &v13,
               a5);
    if ( (int)result < 0 )
      return result;
    a2 += v13;
    v5 += v13;
    i -= v13;
    if ( v5 >= a3 )
      break;
  }
  result = 0LL;
  *a4 = v5;
  return result;
}
