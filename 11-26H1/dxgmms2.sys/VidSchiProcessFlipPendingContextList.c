/*
 * XREFs of VidSchiProcessFlipPendingContextList
 * Callers:
 *     ?VidSchiUnreferenceDisplayingAllocations@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@G@Z
 *     VidSchiClearFlipDevice
 *     VidSchiUpdateFlipDeviceStatus
 * Callees:
 *     VidSchiUpdateContextStatus
 */

__int64 __fastcall VidSchiProcessFlipPendingContextList(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  _QWORD **v3; // rdi
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rbx
  BOOL v9; // ecx
  __int64 v10; // rax
  _QWORD **v11; // rcx
  _QWORD *v12; // rax
  _QWORD *v13; // rdx
  _QWORD *v14; // r8
  _QWORD *v15; // r9
  int v17; // edx
  __int64 v18; // r8
  char v19; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  v3 = (_QWORD **)(a2 + 3768);
  while ( 1 )
  {
    v6 = *v3;
    if ( *v3 == v3 )
    {
      break;
    }
    if ( (_QWORD **)v6[1] != v3 || (v7 = (_QWORD *)*v6, *(_QWORD **)(*v6 + 8LL) != v6) )
    {
LABEL_27:
      __fastfail(3u);
    }
    *v3 = v7;
    v8 = (__int64)(v6 - 5);
    v7[1] = v3;
    v9 = 0;
    *v6 = 0LL;
    v6[1] = 0LL;
    if ( (v6[19] & 0x10) != 0 )
    {
      *(_DWORD *)(v8 + 192) &= ~0x10u;
      if ( (*(_DWORD *)(v8 + 192) & 0x100) == 0 )
      {
        if ( (*(_DWORD *)(v8 + 192) & 0x200) != 0 )
        {
          if ( (*(_DWORD *)(v8 + 192) & 2) == 0 )
          {
            v17 = 10;
            v18 = 25408LL;
            goto LABEL_30;
          }
          goto LABEL_31;
        }
        if ( *(_QWORD *)(v8 + 672) == v8 + 672 )
        {
          VidSchiUpdateContextStatus(v8, 0, 25425LL);
          v9 = 0;
        }
        else
        {
          if ( !*(_DWORD *)(v8 + 788) )
          {
            v17 = 1;
            v18 = 25491LL;
            goto LABEL_30;
          }
          if ( (*(_DWORD *)(v8 + 192) & 0x20) != 0 )
          {
            VidSchiUpdateContextStatus(v8, 4, 23612LL);
            v9 = 0;
          }
          else
          {
            if ( (*(_DWORD *)(v8 + 192) & 0x80u) != 0 )
            {
              v17 = 8;
              v18 = 23612LL;
              goto LABEL_30;
            }
            if ( (*(_DWORD *)(v8 + 192) & 0x10) != 0 )
            {
              VidSchiUpdateContextStatus(v8, 3, 23612LL);
              v9 = 0;
            }
            else
            {
              if ( (*(_DWORD *)(v8 + 192) & 0x40) != 0 )
              {
                v17 = 7;
                v18 = 23612LL;
LABEL_30:
                VidSchiUpdateContextStatus(v8, v17, v18);
LABEL_31:
                v9 = 0;
                goto LABEL_20;
              }
              if ( (*(_DWORD *)(v8 + 192) & 8) != 0 )
              {
                VidSchiUpdateContextStatus(v8, 2, 23612LL);
                v9 = 0;
              }
              else if ( (*(_DWORD *)(v8 + 192) & 1) == 0 && (*(_DWORD *)(v8 + 192) & 0x100) == 0 )
              {
                if ( _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 444), 0, 0) == 2 )
                {
                  v10 = *(_QWORD *)(v8 + 96);
                  v19 = 0;
                  DpSynchronizeExecution(
                    *(_QWORD *)(*(_QWORD *)(v10 + 24) + 32LL),
                    (__int64)VidSchiResetContextQuantumAtISR,
                    v8,
                    *(unsigned int *)(*(_QWORD *)(v10 + 24) + 40LL),
                    (__int64)&v19);
                }
                v9 = VidSchiUpdateContextStatus(v8, 5, 23612LL) != 0;
              }
            }
          }
        }
      }
    }
LABEL_20:
    v2 |= v9;
  }
  v11 = (_QWORD **)(a2 + 3784);
  while ( 1 )
  {
    v12 = *v11;
    if ( *v11 == v11 )
    {
      return v2;
    }
    if ( (_QWORD **)v12[1] != v11 )
    {
      goto LABEL_27;
    }
    v13 = (_QWORD *)*v12;
    if ( *(_QWORD **)(*v12 + 8LL) != v12 )
    {
      goto LABEL_27;
    }
    *v11 = v13;
    v14 = v12 + 19;
    v13[1] = v11;
    *v12 = 0LL;
    v12[1] = 0LL;
    if ( !v12[19] )
    {
      v15 = *(_QWORD **)(a1 + 16);
      if ( *v15 != a1 + 8 )
      {
        goto LABEL_27;
      }
      *v14 = a1 + 8;
      v12[20] = v15;
      *v15 = v14;
      *(_QWORD *)(a1 + 16) = v14;
      *(_BYTE *)(a1 + 24) = 0;
    }
  }
}
