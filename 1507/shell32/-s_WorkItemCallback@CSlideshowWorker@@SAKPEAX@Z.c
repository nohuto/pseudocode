/*
 * XREFs of ?s_WorkItemCallback@CSlideshowWorker@@SAKPEAX@Z @ 0x1805869D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18058512C (-Release@CSlideshowWorker@@QEAAKXZ.c)
 */

__int64 __fastcall CSlideshowWorker::s_WorkItemCallback(_QWORD *a1)
{
  __int64 v1; // rdi
  char v2; // si
  __int64 v3; // rbp
  __int64 v4; // r8
  signed int Error; // ebx
  UINT v6; // r8d
  __int128 pObjectName; // [rsp+20h] [rbp-28h]
  unsigned int v9; // [rsp+50h] [rbp+8h] BYREF

  v1 = a1[3];
  v2 = a1[4] & 1;
  v3 = a1[5];
  pObjectName = *(_OWORD *)a1;
  CZeroInitNew::operator delete(a1);
  if ( *(_BYTE *)(v1 + 592) )
  {
    Error = 0;
  }
  else
  {
    LOBYTE(v4) = v2;
    Error = ((__int64 (__fastcall *)(__int64, unsigned int *, __int64, __int64))pObjectName)(
              v1 + SDWORD2(pObjectName),
              &v9,
              v4,
              v3);
    if ( Error >= 0 && !*(_BYTE *)(v1 + 592) )
    {
      v6 = v9;
      if ( v9 )
      {
        if ( v9 > 0x7FFFFFFF )
          v6 = 0x7FFFFFFF;
        v9 = v6;
        if ( !SetTimer(*(HWND *)(v1 + 56), *(_QWORD *)(v1 + 64), v6, 0LL) )
          Error = ResultFromKnownLastError();
      }
    }
  }
  CSlideshowWorker::Release((CSlideshowWorker *)v1);
  return (unsigned int)Error;
}
