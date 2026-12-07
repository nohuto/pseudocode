/*
 * XREFs of DrvIsExternalMonitorActive
 * Callers:
 *     UpdateExternalMonitorConnectedStatus
 * Callees:
 *     ?Fill@QDC_AUTO_BUFFERS@@QEAAJIPEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 *     __security_check_cookie
 *     GreDeleteFastMutex
 *     memset
 */

__int64 __fastcall DrvIsExternalMonitorActive(_BYTE *a1)
{
  int v2; // eax
  char *v3; // rdx
  unsigned int v4; // ebx
  unsigned int i; // r8d
  __int64 v6; // r9
  __int64 v7; // rax
  int v8; // eax
  _BYTE v10[432]; // [rsp+20h] [rbp-1D8h] BYREF
  unsigned int v11; // [rsp+1D0h] [rbp-28h]
  PVOID Buffer; // [rsp+1D8h] [rbp-20h]

  memset(v10, 0, sizeof(v10));
  v11 = 0;
  Buffer = 0LL;
  *a1 = 0;
  v2 = QDC_AUTO_BUFFERS::Fill((QDC_AUTO_BUFFERS *)v10, 2u, 0LL);
  v3 = (char *)Buffer;
  v4 = v2;
  if ( v2 >= 0 )
  {
    for ( i = 0; i < v11; ++i )
    {
      v6 = 216LL * i;
      v7 = *(_QWORD *)((char *)Buffer + v6);
      if ( v7 < 0 && (v7 & 0x1800000000000000LL) == 0 )
      {
        v8 = *(_DWORD *)((char *)Buffer + v6 + 80);
        if ( v8 != 0x80000000 && v8 != 11 && v8 != 13 )
        {
          *a1 = 1;
          break;
        }
      }
    }
  }
  if ( v3 && v3 != v10 )
  {
    GreDeleteFastMutex(v3);
  }
  return v4;
}
