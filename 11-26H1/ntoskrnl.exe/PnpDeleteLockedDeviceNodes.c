/*
 * XREFs of PnpDeleteLockedDeviceNodes
 * Callers:
 *     PipRemoveDevicesInRelationList
 *     PipSendQueryRemoveIrpAndCheckOpenHandles
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     PipSendGuestAssignedNotification
 *     PipSetGuestAssignedProperty
 *     PnpDeleteLockedDeviceNode
 *     PnpRequestDeviceRemoval
 *     PoFxIdleDevice
 */

__int64 __fastcall PnpDeleteLockedDeviceNodes(
        __int64 a1,
        unsigned int **a2,
        int a3,
        char a4,
        unsigned int a5,
        int a6,
        _DWORD *a7,
        UNICODE_STRING *a8)
{
  char v8; // r10
  __int64 v11; // r11
  int v12; // ecx
  unsigned int v14; // r12d
  unsigned int v15; // edi
  unsigned int *v16; // r8
  unsigned int v17; // r9d
  __int64 v18; // rax
  unsigned int v19; // r9d
  __int64 v20; // r13
  ULONG_PTR v21; // rbx
  unsigned int v22; // ebp
  int v23; // r14d
  __int64 v24; // rcx
  int v25; // edi
  unsigned int v26; // ebx
  unsigned int *v27; // r8
  unsigned int v28; // edx
  __int64 v29; // rax
  __int64 v30; // rax
  ULONG_PTR v31; // rcx
  int v32; // eax

  v8 = a4;
  v11 = a1;
  if ( *((_BYTE *)a2 + 8) )
  {
    v12 = 0;
    v14 = (a3 == 1) + 1;
    v15 = 0;
    while ( *((_BYTE *)a2 + 8) )
    {
      v16 = *a2;
      v17 = **a2;
      if ( v15 >= v17 )
      {
        break;
      }
      if ( v14 > 1 )
      {
        if ( v14 != 2 )
        {
          return (unsigned int)v12;
        }
        v18 = v17 - v15 - 1;
      }
      else
      {
        v18 = v15;
      }
      if ( !v16 || (unsigned int)v18 >= v17 )
      {
        break;
      }
      ++v15;
      v19 = v16[6 * v18 + 6];
      if ( v19 || v8 )
      {
        v20 = *(_QWORD *)&v16[6 * v18 + 4];
        if ( v20 )
        {
          v21 = *(_QWORD *)(*(_QWORD *)(v20 + 312) + 40LL);
        }
        else
        {
          v21 = 0LL;
        }
        if ( v20 == v11 )
        {
          v22 = a5;
          v23 = a6;
        }
        else
        {
          if ( v19 != 1 || a3 == 1 )
          {
            v22 = 0;
          }
          else
          {
            v22 = 51;
          }
          v23 = 0;
        }
        if ( (unsigned int)(a3 - 2) <= 1 )
        {
          v24 = *(unsigned int *)(v21 + 704);
          *(_DWORD *)(v21 + 704) &= ~0x2000u;
          if ( (v24 & 0x2000) != 0 )
          {
            if ( (byte_140EF466C & 8) != 0 )
            {
              McTemplateK0z_EtwWriteTransfer(
                v24,
                (const EVENT_DESCRIPTOR *)KMPnPEvt_Guest_Unassigned,
                (__int64)v16,
                *(const wchar_t **)(v21 + 48));
            }
            v32 = PipSetGuestAssignedProperty(v21, 0);
            if ( v32 < 0 || (v32 = PipSendGuestAssignedNotification(v21, 0), v32 < 0) )
            {
              PnpRequestDeviceRemoval(v21, 0, 57, v32);
            }
          }
        }
        v12 = PnpDeleteLockedDeviceNode(v21, a3, v22, v23, a7, a8);
        if ( v12 < 0 )
        {
          if ( (*(_DWORD *)(v21 + 704) & 4) == 0 )
          {
            KeBugCheckEx(0xCAu, 0xDuLL, v21, 4uLL, 0LL);
          }
          PoFxIdleDevice(*(_QWORD *)(v21 + 32));
          *(_DWORD *)(v21 + 704) &= ~4u;
          if ( a3 == 1 || !v15 )
          {
            v25 = 3;
            v26 = 0;
          }
          else
          {
            v26 = **a2 - v15;
            v25 = 2;
          }
          while ( *((_BYTE *)a2 + 8) )
          {
            v27 = *a2;
            v28 = **a2;
            if ( v26 >= v28 )
            {
              break;
            }
            if ( v25 != 2 )
            {
              break;
            }
            v29 = v28 - v26 - 1;
            if ( !v27 || (unsigned int)v29 >= v28 )
            {
              break;
            }
            _mm_lfence();
            ++v26;
            v30 = *(_QWORD *)&v27[6 * v29 + 4];
            if ( v20 != v30 )
            {
              if ( v30 )
              {
                v31 = *(_QWORD *)(*(_QWORD *)(v30 + 312) + 40LL);
              }
              else
              {
                v31 = 0LL;
              }
              PnpDeleteLockedDeviceNode(v31, 1, 0, 0, a7, a8);
            }
          }
          return (unsigned int)-2147483608;
        }
        v8 = a4;
        v11 = a1;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v12;
}
