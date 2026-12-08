/*
 * XREFs of rimProcessInput
 * Callers:
 *     rimProcessMouseInput
 *     rimStackAttachAndProcessInput
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     memmove
 *     rimAllocUserMemInternal
 *     RIMFixUpCompleteFrame
 *     RIMFixUpCompleteFrames
 *     RIMFreeUserMem
 *     RIMIsPenPointerDevice
 *     RIMIsTouchPointerDevice
 *     rimObsDeliverToNonExclusiveObservers
 *     RtlCopyToUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall rimProcessInput(__int64 a1, __int64 a2, __int64 a3, __m128i *a4, int a5)
{
  unsigned int *v5; // r15
  char v8; // r13
  __m128i v9; // xmm1
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // edi
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  unsigned int *v18; // r12
  unsigned int *v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  int v23; // eax
  PVOID v24; // rax
  char v25; // r12
  __int64 UserSessionState; // rax
  PVOID Source; // [rsp+48h] [rbp-60h] BYREF
  PVOID v28; // [rsp+50h] [rbp-58h] BYREF
  __m128i Size; // [rsp+58h] [rbp-50h] BYREF
  char v30; // [rsp+C8h] [rbp+20h]

  v5 = (unsigned int *)a3;
  Source = 0LL;
  v8 = 0;
  v9 = *a4;
  Size = *a4;
  v10 = *(_DWORD *)(a2 + 48);
  if ( !v10 )
  {
    v13 = 1;
    goto LABEL_6;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v13 = 2;
    goto LABEL_6;
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      v13 = (*(_DWORD *)(a2 + 168) & 0x1000) != 0 ? 8 : 16;
      goto LABEL_6;
    }
  }
  else
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x80u) == 0 )
    {
      v13 = 32;
      goto LABEL_6;
    }
    v20 = *(_QWORD *)(a2 + 480);
    if ( *(_DWORD *)(v20 + 24) == 7 )
    {
      v13 = 8;
      goto LABEL_6;
    }
    if ( (unsigned int)RIMIsPenPointerDevice(v20) )
    {
      v13 = 4;
      goto LABEL_6;
    }
    if ( (unsigned int)RIMIsTouchPointerDevice(v21) )
    {
      v13 = 16;
      goto LABEL_6;
    }
  }
  v13 = 0;
LABEL_6:
  v14 = *(unsigned int *)(a1 + 888);
  if ( *(_DWORD *)(a1 + 848) )
  {
    v15 = Size.m128i_u64[1];
    if ( Size.m128i_i64[1] > v14 )
    {
      v28 = 0LL;
      rimAllocUserMemInternal((RTL_AVL_TABLE *)a1, Size.m128i_u64[1], &v28);
      Source = v28;
      if ( v28 )
      {
        RtlCopyToUser(*(volatile void **)(a1 + 880), &Source, 8uLL);
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v25 = 0;
        }
        v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v15);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v25,
            v30,
            *(void **)(UserSessionState + 20504),
            4u,
            1u,
            0xEu,
            (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids);
        }
        Size.m128i_i32[0] = -1073741801;
      }
    }
    if ( Size.m128i_i32[0] < 0 )
    {
      *(_BYTE *)(a1 + 776) = 1;
    }
    else
    {
      RtlWriteULongToUser(*(_DWORD **)(a1 + 856), v13);
      v22 = *(_QWORD *)(a2 + 328);
      if ( !v22 )
      {
        v22 = *(_QWORD *)(a2 + 16);
      }
      RtlWriteULong64ToUser(*(WPP_TRACE_CONTROL_BLOCK **)(a1 + 864), v22);
      RtlCopyToUser(*(volatile void **)(a1 + 872), &Size, 0x10uLL);
      RtlCopyToUser(**(volatile void ***)(a1 + 880), v5, Size.m128i_u64[1]);
      if ( a5 )
      {
        RIMFixUpCompleteFrames(a1, a2, **(unsigned int ***)(a1 + 880), v5, Size.m128i_u32[2]);
      }
      else
      {
        v8 = 1;
      }
    }
  }
  else
  {
    v15 = _mm_srli_si128(v9, 8).m128i_u64[0];
    if ( v15 > v14 )
    {
      v24 = Win32AllocPoolZInitImpl(256LL, v15, 1701661522LL);
      Source = v24;
      if ( v24 )
      {
        **(_QWORD **)(a1 + 880) = v24;
      }
      else
      {
        Size.m128i_i32[0] = -1073741801;
      }
      v9 = Size;
    }
    *(__m128i *)*(_QWORD *)(a1 + 872) = v9;
    if ( Size.m128i_i32[0] >= 0 )
    {
      **(_DWORD **)(a1 + 856) = v13;
      if ( _bittest((const signed __int32 *)(a2 + 168), 0xDu) )
      {
        v16 = *(_QWORD *)(a2 + 24);
      }
      else
      {
        v16 = *(_QWORD *)(a2 + 328);
        if ( !v16 )
        {
          v16 = *(_QWORD *)(a2 + 16);
        }
      }
      **(_QWORD **)(a1 + 864) = v16;
      memmove(**(void ***)(a1 + 880), v5, Size.m128i_u64[1]);
      v17 = *(_DWORD *)(a2 + 168);
      if ( (v17 & 0x2000) != 0 || (v17 & 0x40) != 0 )
      {
        v23 = *(_DWORD *)(a2 + 48);
        if ( v23 )
        {
          if ( v23 == 1 )
          {
            *(_DWORD *)(a2 + 696) = 0;
          }
        }
        else
        {
          *(_DWORD *)(a2 + 920) = 0;
        }
      }
      if ( a5 )
      {
        v18 = **(unsigned int ***)(a1 + 880);
        v19 = (unsigned int *)((char *)v5 + Size.m128i_u32[2]);
        while ( v5 < v19 )
        {
          RIMFixUpCompleteFrame(a1, a2, (__int64)v18, v5, 0);
          v5 = (unsigned int *)((char *)v5 + *v5);
          v18 = (unsigned int *)((char *)v18 + *v18);
        }
      }
      else
      {
        v8 = 1;
      }
    }
  }
  if ( v8 )
  {
    rimObsDeliverToNonExclusiveObservers((struct RIMDEV *)a2, v15, a3);
  }
}
