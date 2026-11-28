/*
 * XREFs of SHCreateSharedMutex @ 0x1800C045C
 * Callers:
 *     ?Lock@CBaseMutex@@QEAAJK@Z @ 0x1800C03BC (-Lock@CBaseMutex@@QEAAJK@Z.c)
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x18014B1B0 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ @ 0x18014B588 (-_EnterExclusiveBurning@CCDBurn@@AEAAHXZ.c)
 *     ?_EnterExclusive@CCheckDiskDialog@@AEAAHXZ @ 0x180213924 (-_EnterExclusive@CCheckDiskDialog@@AEAAHXZ.c)
 *     ?_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ @ 0x18021D34C (-_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ.c)
 *     ?_EnterExclusive@CWSDPublisher@@AEAAJXZ @ 0x1803655C0 (-_EnterExclusive@CWSDPublisher@@AEAAJXZ.c)
 *     ?_OpenMutexForDrive@CUdfFormatter@@AEAAJXZ @ 0x1803EFE70 (-_OpenMutexForDrive@CUdfFormatter@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     sub_1800C04BC @ 0x1800C04BC (sub_1800C04BC.c)
 */

__int64 __fastcall SHCreateSharedMutex(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  HANDLE v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // ebx

  v5 = OpenMutexW(0x100001u, 0, a2);
  v8 = 0;
  if ( !v5 )
    v5 = (HANDLE)sub_1800C04BC(v7, v6, a2);
  *a3 = v5;
  if ( !v5 )
    return (unsigned int)ResultFromKnownLastError();
  return v8;
}
