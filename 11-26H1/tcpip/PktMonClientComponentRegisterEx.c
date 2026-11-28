/*
 * XREFs of PktMonClientComponentRegisterEx @ 0x14012DEFC
 * Callers:
 *     FlPktMonRegisterInterface @ 0x14012DA28 (FlPktMonRegisterInterface.c)
 *     IppPktMonRegisterInterface @ 0x14012DCB4 (IppPktMonRegisterInterface.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PktMonClientComponentRegisterEx(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  unsigned int v9; // ebx
  __int64 v11; // rax
  __int128 v12; // [rsp+30h] [rbp-58h] BYREF
  __int128 v13; // [rsp+40h] [rbp-48h]
  __int128 v14; // [rsp+50h] [rbp-38h]

  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( (_QWORD)xmmword_140231D30 )
  {
    KeWaitForSingleObject(&PktMonCompMutex, Executive, 0, 0, 0LL);
    if ( (_QWORD)xmmword_140231D30 )
    {
      if ( *(_QWORD *)(a1 + 40) )
      {
        v9 = -1073741816;
      }
      else
      {
        *(_DWORD *)(a1 + 32) = 0;
        *(_QWORD *)(a1 + 24) = a1 + 16;
        *(_QWORD *)(a1 + 16) = a1 + 16;
        *((_QWORD *)&v13 + 1) = a3;
        LOWORD(v12) = 48;
        *((_QWORD *)&v12 + 1) = a1;
        *(_QWORD *)((char *)&v14 + 4) = 0x400000003LL;
        *(_QWORD *)&v13 = a2;
        LODWORD(v14) = a4;
        if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
        {
          v9 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64))(*((_QWORD *)&xmmword_140231D30 + 1) + 8LL))(
                 xmmword_140231D30,
                 &v12,
                 a1 + 40);
          if ( !v9 )
          {
            *(_DWORD *)(a1 + 52) = a5;
            *(_DWORD *)(a1 + 48) = a4;
            v11 = PktMonCompList;
            if ( *(__int64 **)(PktMonCompList + 8) != &PktMonCompList )
              __fastfail(3u);
            ++PktMonCompCount;
            *(_QWORD *)a1 = PktMonCompList;
            *(_QWORD *)(a1 + 8) = &PktMonCompList;
            *(_QWORD *)(v11 + 8) = a1;
            PktMonCompList = a1;
          }
          ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
        }
        else
        {
          v9 = -1073741738;
        }
      }
    }
    else
    {
      v9 = -1073741661;
    }
    KeReleaseMutex(&PktMonCompMutex, 0);
  }
  else
  {
    return (unsigned int)-1073741661;
  }
  return v9;
}
