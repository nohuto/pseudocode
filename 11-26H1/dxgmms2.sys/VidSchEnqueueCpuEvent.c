/*
 * XREFs of VidSchEnqueueCpuEvent
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@PEAU_VIDSCH_QUEUE_PACKET@@$01$0DIGBGJFG@@@QEAAPEAPEAU_VIDSCH_QUEUE_PACKET@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?VidSchiFreeQueuePacket@@YAXPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     DxgkLogInternalTriageEvent
 *     VidSchiAllocateHwQueuePacket
 *     VidSchiAllocateQueuePacket
 *     VidSchiFreeQueuePacket
 *     VidSchiSubmitCommandPacketToHwQueue
 *     VidSchiSubmitCommandPacketToQueue
 */

__int64 __fastcall VidSchEnqueueCpuEvent(
        unsigned int a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int8 a5,
        HANDLE Handle)
{
  struct VIDSCH_HW_QUEUE *v6; // r14
  unsigned int v8; // r12d
  struct DXGPROCESS *Current; // rax
  __int64 v10; // r15
  NTSTATUS v11; // eax
  unsigned int v12; // r13d
  struct _VIDSCH_QUEUE_PACKET **Elements; // rbx
  unsigned int i; // esi
  __int64 v15; // rdi
  __int64 v16; // r12
  struct _VIDSCH_QUEUE_PACKET *QueuePacket; // rax
  struct _VIDSCH_QUEUE_PACKET *v18; // rax
  struct _VIDSCH_QUEUE_PACKET *v19; // rdx
  __int64 v20; // rdi
  struct _VIDSCH_QUEUE_PACKET *v21; // rcx
  PVOID v23; // rcx
  bool v24; // zf
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rdi
  struct _VIDSCH_QUEUE_PACKET *v30; // rdx
  PVOID Object; // [rsp+58h] [rbp-29h] BYREF
  __int64 v32; // [rsp+60h] [rbp-21h]
  PVOID P; // [rsp+68h] [rbp-19h] BYREF
  _BYTE v34[16]; // [rsp+70h] [rbp-11h] BYREF
  int v35; // [rsp+80h] [rbp-1h]
  int v38; // [rsp+E8h] [rbp+67h]

  v6 = 0LL;
  v8 = a1;
  if ( a3 > 0x41 || !a3 && !a1 )
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    WdLogGlobalForLineNumber = 11435;
    DxgkLogInternalTriageEvent(
      v25,
      0x40000LL,
      v26,
      (__int64)L"NULL pointer in pDxgContext or other required pointer, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  Current = DXGPROCESS::GetCurrent();
  if ( ((*((_DWORD *)Current + 102) & 0x10) != 0) | BYTE1(*((_DWORD *)Current + 102)) & 1 )
  {
    LODWORD(v10) = 0;
    Object = Handle;
    v38 = 1;
  }
  else
  {
    Object = 0LL;
    v11 = ObReferenceObjectByHandle(Handle, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
    v10 = v11;
    v38 = 0;
    if ( v11 < 0 )
    {
      WdLogSingleEntry1(1LL, v11);
      WdLogGlobalForLineNumber = 11458;
      DxgkLogInternalTriageEvent(
        v27,
        0x40000LL,
        v28,
        (__int64)L"CpuEvent is invalid, returning 0x%I64x",
        v10,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v10;
    }
  }
  v12 = v8 + a3;
  P = 0LL;
  v35 = 0;
  Elements = (struct _VIDSCH_QUEUE_PACKET **)NonPagedPoolZeroedArray<_VIDSCH_QUEUE_PACKET *,2,945908054>::AllocateElements(
                                               (__int64)&P,
                                               v8 + a3);
  if ( !Elements )
  {
    WdLogSingleEntry0(3LL);
    v23 = P;
    v24 = P == v34;
    WdLogGlobalForLineNumber = 11469;
LABEL_33:
    if ( !v24 && v23 )
    {
      ExFreePoolWithTag(v23, 0);
    }
    return 3221225495LL;
  }
  for ( i = 0; i < v12; ++i )
  {
    v32 = i;
    v15 = i;
    if ( i >= v8 )
    {
      _mm_lfence();
      v16 = *(_QWORD *)(a4 + 8LL * (i - v8));
LABEL_12:
      QueuePacket = (struct _VIDSCH_QUEUE_PACKET *)VidSchiAllocateQueuePacket(v16, *(_DWORD *)(v16 + 804) == 0);
      goto LABEL_13;
    }
    v16 = 0LL;
    v6 = *(struct VIDSCH_HW_QUEUE **)(v15 * 8 + a2);
    if ( !v6 )
    {
      goto LABEL_12;
    }
    QueuePacket = (struct _VIDSCH_QUEUE_PACKET *)VidSchiAllocateHwQueuePacket(*(_QWORD *)(v15 * 8 + a2), 0);
LABEL_13:
    Elements[v15] = QueuePacket;
    if ( !QueuePacket )
    {
      WdLogSingleEntry1(3LL, -1073741801LL);
      WdLogGlobalForLineNumber = 11513;
      if ( i )
      {
        v29 = v32;
        do
        {
          v30 = *Elements;
          if ( *Elements )
          {
            if ( *((_QWORD *)v30 + 12) )
            {
              VidSchiFreeQueuePacket(v6, v30);
            }
            else
            {
              VidSchiFreeQueuePacket(v16, (__int64)v30);
            }
          }
          ++Elements;
          --v29;
        }
        while ( v29 );
      }
      v23 = P;
      v24 = P == v34;
      goto LABEL_33;
    }
    *(_DWORD *)QueuePacket = 895576406;
    *((_DWORD *)Elements[v15] + 12) = 5;
    *((_QWORD *)Elements[v15] + 7) = SharedUserData.TickCountQuad;
    *((_DWORD *)Elements[v15] + 13) = 2;
    v18 = Elements[v15];
    if ( v6 )
    {
      *((_QWORD *)v18 + 12) = v6;
    }
    else
    {
      *((_QWORD *)v18 + 11) = v16;
    }
    v6 = 0LL;
    *((_QWORD *)Elements[v15] + 13) = KeGetCurrentThread();
    *((_QWORD *)Elements[v15] + 9) = 0LL;
    *((_DWORD *)Elements[v15] + 70) ^= (a5 ^ (unsigned __int8)*((_DWORD *)Elements[v15] + 70)) & 1;
    *((_DWORD *)Elements[v15] + 70) |= 2u;
    *((_DWORD *)Elements[v15] + 70) = *((_DWORD *)Elements[v15] + 70) & 0xFFFFFFF7 | (8 * v38);
    *((_QWORD *)Elements[v15] + 68) = Object;
    *((_QWORD *)Elements[v15] + 100) = 0LL;
    v19 = Elements[v15];
    if ( i )
    {
      *((_QWORD *)v19 + 101) = Elements[i - 1];
      *((_QWORD *)Elements[i - 1] + 100) = Elements[v15];
    }
    else
    {
      *((_QWORD *)v19 + 101) = 0LL;
    }
    v8 = a1;
  }
  if ( v12 )
  {
    v20 = v12;
    do
    {
      v21 = *Elements;
      if ( *((_QWORD *)*Elements + 12) )
      {
        VidSchiSubmitCommandPacketToHwQueue(v21);
      }
      else
      {
        VidSchiSubmitCommandPacketToQueue((__int64)v21);
      }
      ++Elements;
      --v20;
    }
    while ( v20 );
  }
  if ( P != v34 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v10;
}
