/*
 * XREFs of ?_IsFixedDiskOnServer@CAutoPlayParams@@AEAAHXZ @ 0x18026EDE0
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x18026B460 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800BD900 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAutoPlayParams::_IsFixedDiskOnServer(CAutoPlayParams *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 352LL))(*((_QWORD *)this + 5)) )
    return (unsigned int)IsOS_OS_ANYSERVER() != 0;
  return v1;
}
