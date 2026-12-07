/*
 * XREFs of ?DisplayDiagRecordActiveTopology@@YAXPEAUUSER_DETECTED_BLACK_SCREEN_REPORT@@@Z
 * Callers:
 *     xxxDisplayDiagBlackScreenDetected
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     DrvGetDisplayConfigBufferSizesInternal
 *     DrvQueryDisplayConfigInternal
 *     GreDeleteFastMutex
 */

void __fastcall DisplayDiagRecordActiveTopology(struct USER_DETECTED_BLACK_SCREEN_REPORT *a1)
{
  PVOID v2; // rbx
  int DisplayConfigBufferSizesInternal; // eax
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  v2 = 0LL;
  DisplayConfigBufferSizesInternal = DrvGetDisplayConfigBufferSizesInternal(2u, &v6);
  *((_DWORD *)a1 + 4) = DisplayConfigBufferSizesInternal;
  if ( DisplayConfigBufferSizesInternal >= 0 )
  {
    v4 = v6;
    *((_DWORD *)a1 + 5) = v6;
    if ( (_DWORD)v4 )
    {
      v2 = Win32AllocPoolZInitImpl(256LL, 216 * v4, 1768190805LL);
    }
    if ( v2 )
    {
      v5 = DrvQueryDisplayConfigInternal(2u, &v6, v2, 0LL);
      *((_DWORD *)a1 + 4) = v5;
      if ( v5 >= 0 )
      {
        *((_QWORD *)a1 + 3) = v2;
        v2 = 0LL;
      }
      if ( v2 )
      {
        GreDeleteFastMutex((char *)v2);
      }
    }
    else
    {
      *((_DWORD *)a1 + 4) = -1073741801;
    }
  }
}
