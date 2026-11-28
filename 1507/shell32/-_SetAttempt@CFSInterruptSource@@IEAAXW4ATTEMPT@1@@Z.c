/*
 * XREFs of ?_SetAttempt@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x18015685C
 * Callers:
 *     ?GetEvent@CFSInterruptSource@@UEAAJHPEAPEAX@Z @ 0x1800C9C80 (-GetEvent@CFSInterruptSource@@UEAAJHPEAPEAX@Z.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1801470F0 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 *     ?v_CreateEvent@CFSInterruptSource@@MEAAXPEBG@Z @ 0x180252BB0 (-v_CreateEvent@CFSInterruptSource@@MEAAXPEBG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFSInterruptSource::_SetAttempt(_DWORD *a1, int a2)
{
  __int64 result; // rax

  a1[4] = a2;
  if ( a2 == 1 )
    return (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 104LL))(a1);
  return result;
}
