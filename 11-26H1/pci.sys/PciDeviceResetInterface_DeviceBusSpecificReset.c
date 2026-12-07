/*
 * XREFs of PciDeviceResetInterface_DeviceBusSpecificReset
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     PciAttemptPendingResetRequest
 *     PciQueryParentResetInterface
 */

__int64 __fastcall PciDeviceResetInterface_DeviceBusSpecificReset(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        _BYTE *a4,
        __int64 a5)
{
  ULONG v9; // ebp
  int ParentResetInterface; // r15d
  __int64 result; // rax
  signed __int32 v12; // ecx
  signed __int32 v13; // ecx
  _QWORD v14[10]; // [rsp+30h] [rbp-68h] BYREF

  memset(v14, 0, sizeof(v14));
  v9 = 0;
  ParentResetInterface = -1073741637;
  if ( !a3 )
  {
    return 3221225485LL;
  }
  if ( ((a3 - 1) & a3) != 0 || *(_QWORD *)&GUID_BUS_TYPE_PCI.Data1 != *a2 || *(_QWORD *)GUID_BUS_TYPE_PCI.Data4 != a2[1] )
  {
    return (unsigned int)ParentResetInterface;
  }
  if ( (a3 & 0x20) != 0 )
  {
    v13 = 1;
  }
  else if ( (a3 & 0x40) != 0 )
  {
    v13 = 2;
  }
  else
  {
    if ( (a3 & 0x80u) == 0LL )
    {
      if ( (a3 & 0x10) != 0 )
      {
        v12 = 5;
      }
      else if ( (a3 & 1) != 0 )
      {
        v12 = 1;
      }
      else if ( (a3 & 4) != 0 )
      {
        v12 = 2;
      }
      else
      {
        if ( (a3 & 8) == 0 )
        {
          if ( (a3 & 2) != 0 )
          {
            ParentResetInterface = PciQueryParentResetInterface(a1, 3, v14);
            if ( ParentResetInterface >= 0 )
            {
              if ( v14[8] && WORD1(v14[0]) >= 2u )
              {
                ParentResetInterface = ((__int64 (__fastcall *)(_QWORD, GUID *, __int64, _BYTE *, __int64))v14[8])(
                                         v14[1],
                                         &GUID_BUS_TYPE_ACPI,
                                         a3,
                                         a4,
                                         a5);
              }
              else
              {
                ParentResetInterface = -1073741637;
              }
              if ( v14[3] )
              {
                ((void (__fastcall *)(_QWORD))v14[3])(v14[1]);
              }
            }
          }
          return (unsigned int)ParentResetInterface;
        }
        v12 = 4;
      }
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 2288), v12, 0) )
      {
        if ( (*a4 & 1) != 0 )
        {
          _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x1000000000000uLL);
          v9 = 4;
        }
        if ( (*a4 & 2) != 0 )
        {
          _InterlockedOr64((volatile signed __int64 *)(a1 + 1720), 1uLL);
        }
        if ( (*a4 & 4) != 0 )
        {
          _InterlockedOr64((volatile signed __int64 *)(a1 + 1720), 2uLL);
        }
        if ( (*a4 & 8) != 0 )
        {
          _InterlockedOr64((volatile signed __int64 *)(a1 + 1720), 4uLL);
        }
        IoRequestDeviceRemovalForReset(*(PDEVICE_OBJECT *)(a1 + 128), v9);
        return 259LL;
      }
      return 2147483665LL;
    }
    v13 = 4;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 2288), v13, 0) )
  {
    return 2147483665LL;
  }
  if ( (*a4 & 2) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1720), 1uLL);
  }
  if ( (*a4 & 4) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1720), 2uLL);
  }
  if ( (*a4 & 8) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1720), 4uLL);
  }
  result = PciAttemptPendingResetRequest(a1);
  _InterlockedExchange((volatile __int32 *)(a1 + 2288), 0);
  return result;
}
