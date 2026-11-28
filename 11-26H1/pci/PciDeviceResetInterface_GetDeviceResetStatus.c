/*
 * XREFs of PciDeviceResetInterface_GetDeviceResetStatus @ 0x140035980
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     memset @ 0x14003E580 (memset.c)
 *     PciQueryParentResetInterface @ 0x1400842E4 (PciQueryParentResetInterface.c)
 */

__int64 __fastcall PciDeviceResetInterface_GetDeviceResetStatus(__int64 a1, _BYTE *a2, _QWORD *a3, _QWORD *a4)
{
  int ParentResetInterface; // ebp
  signed __int32 v9; // edx
  signed __int32 v10; // edx
  signed __int32 v11; // edx
  signed __int32 v12; // edx
  __int64 (__fastcall *v13)(_QWORD, _BYTE *, _QWORD *, _QWORD *); // rax
  _QWORD v15[10]; // [rsp+30h] [rbp-68h] BYREF

  memset(v15, 0, sizeof(v15));
  *a2 = 0;
  ParentResetInterface = 0;
  *a4 = 0LL;
  v9 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 2288), 0, 0);
  if ( v9 )
  {
    *a2 = 1;
    v10 = v9 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          if ( v12 == 1 )
            *a3 |= 8uLL;
        }
        else
        {
          *a3 |= 2uLL;
        }
      }
      else
      {
        *a3 |= 4uLL;
      }
    }
    else
    {
      *a3 |= 1uLL;
    }
    if ( (*(_BYTE *)(a1 + 1718) & 1) != 0 )
      *a4 |= 1uLL;
    if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x31u) )
      *a4 |= 2uLL;
  }
  else if ( !*(_BYTE *)(a1 + 52) )
  {
    ParentResetInterface = PciQueryParentResetInterface(a1, 3LL, v15);
    if ( ParentResetInterface >= 0 )
    {
      v13 = (__int64 (__fastcall *)(_QWORD, _BYTE *, _QWORD *, _QWORD *))v15[9];
      if ( v15[9] )
      {
        if ( WORD1(v15[0]) >= 3u )
        {
          if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x31u) )
            *a4 |= 2uLL;
          ParentResetInterface = v13(v15[1], a2, a3, a4);
          if ( v15[3] )
            ((void (__fastcall *)(_QWORD))v15[3])(v15[1]);
        }
      }
    }
  }
  return (unsigned int)ParentResetInterface;
}
