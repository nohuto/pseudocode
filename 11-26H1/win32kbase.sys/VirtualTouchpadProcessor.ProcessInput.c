/*
 * XREFs of ?ProcessInput@VirtualTouchpadProcessor@@QEAAXPEBUCPointerInputFrame@@@Z
 * Callers:
 *     ?PopulateReferencedInputFrame@CTouchProcessor@@QEAAPEBUCPointerInputFrame@@PEAU2@PEAURIMCOMPLETEFRAME@@@Z
 * Callees:
 *     ??_GVPTPContact@@QEAAPEAXI@Z
 *     ?FindTouchpadAndContact@VirtualTouchpadProcessor@@AEAA_NQEAUtagHID_POINTER_DEVICE_INFO@@PEBUCPointerInfoNode@@PEAPEAVVPTPTouchpad@@PEAPEAVVPTPContact@@@Z
 *     ?IsActive@VPTPTouchpad@@QEBA_NXZ
 *     ?RemoveTouchpad@VirtualTouchpadProcessor@@AEAAXPEAVVPTPTouchpad@@@Z
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMIDE_InjectGenericHidInput
 */

void __fastcall VirtualTouchpadProcessor::ProcessInput(
        VirtualTouchpadProcessor *this,
        const struct CPointerInputFrame *a2,
        __int64 a3)
{
  VPTPTouchpad *v5; // rbx
  unsigned __int16 v6; // r15
  unsigned int v7; // r14d
  struct tagHID_POINTER_DEVICE_INFO *v8; // rdx
  __int64 v9; // r13
  struct VPTPTouchpad *v10; // rsi
  VPTPContact ***v11; // r10
  int v12; // r9d
  float v13; // xmm0_4
  int v14; // edx
  int v15; // r8d
  char v16; // r11
  int v17; // ecx
  int v18; // eax
  int v19; // ecx
  int v20; // eax
  __int64 v21; // r9
  char v22; // cl
  VirtualTouchpadProcessor *v23; // rcx
  unsigned __int64 v24; // rax
  PVOID Buffer; // [rsp+80h] [rbp+18h] BYREF
  VPTPTouchpad *v26; // [rsp+88h] [rbp+20h] BYREF

  if ( *(VirtualTouchpadProcessor **)this == this )
  {
    return;
  }
  if ( !IsInputThread((__int64)this, (__int64)a2, a3) )
  {
    return;
  }
  v5 = 0LL;
  v6 = 0;
  v7 = 0;
  if ( !*((_DWORD *)a2 + 12) )
  {
    return;
  }
  do
  {
    v8 = (struct tagHID_POINTER_DEVICE_INFO *)*((_QWORD *)a2 + 32);
    v26 = 0LL;
    v9 = *((_QWORD *)a2 + 30) + 480LL * v7;
    Buffer = 0LL;
    if ( !VirtualTouchpadProcessor::FindTouchpadAndContact(
            (VirtualTouchpadProcessor **)this,
            v8,
            (const struct CPointerInfoNode *)v9,
            &v26,
            (struct VPTPContact **)&Buffer) )
    {
      goto LABEL_38;
    }
    v10 = v26;
    v11 = (VPTPContact ***)Buffer;
    if ( *((_QWORD *)v26 + 4) )
    {
      if ( !v5 )
      {
        v5 = v26;
LABEL_9:
        v12 = *((_DWORD *)v5 + 48);
        v13 = (float)*((int *)this + 21);
        v14 = (int)(float)(v13 * *((float *)Buffer + 6));
        v15 = (int)(float)(v13 * *((float *)Buffer + 5));
        if ( v15 < v12 || v15 > *((_DWORD *)v5 + 50) || v14 < *((_DWORD *)v5 + 49) || v14 > *((_DWORD *)v5 + 51) )
        {
          v17 = *((_DWORD *)v5 + 50);
          v16 = 0;
          v18 = v17;
          if ( v17 >= v15 )
          {
            v18 = (int)(float)(v13 * *((float *)Buffer + 5));
          }
          if ( v12 <= v18 )
          {
            if ( v17 < v15 )
            {
              v15 = *((_DWORD *)v5 + 50);
            }
          }
          else
          {
            v15 = *((_DWORD *)v5 + 48);
          }
          v19 = *((_DWORD *)v5 + 51);
          v20 = v19;
          if ( v19 >= v14 )
          {
            v20 = (int)(float)(v13 * *((float *)Buffer + 6));
          }
          if ( *((_DWORD *)v5 + 49) <= v20 )
          {
            if ( v19 < v14 )
            {
              v14 = *((_DWORD *)v5 + 51);
            }
          }
          else
          {
            v14 = *((_DWORD *)v5 + 49);
          }
        }
        else
        {
          v16 = 1;
        }
        v21 = 11LL * v6;
        *(_WORD *)((char *)this + v21 + 27) = *(_WORD *)(v9 + 160);
        *(_DWORD *)((char *)this + v21 + 29) = v15;
        *(_DWORD *)((char *)this + 11 * v6 + 33) = v14;
        if ( v16 && (*(_DWORD *)(v9 + 180) & 0x4000) != 0 )
        {
          v22 = 2;
        }
        else
        {
          v22 = 0;
        }
        *((_BYTE *)this + v21 + 26) = v22 | ((*(_DWORD *)(v9 + 180) & 4) != 0);
        ++v6;
        goto LABEL_31;
      }
      if ( v26 == v5 )
      {
        goto LABEL_9;
      }
    }
LABEL_31:
    if ( (*(_DWORD *)(v9 + 180) & 0x40000) != 0 )
    {
      if ( v11 )
      {
        VPTPContact::`scalar deleting destructor'(v11);
      }
      if ( !VPTPTouchpad::IsActive(v10) )
      {
        if ( v10 == v5 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 364);
        }
        VirtualTouchpadProcessor::RemoveTouchpad(v23, v10);
      }
    }
LABEL_38:
    ++v7;
  }
  while ( v7 < *((_DWORD *)a2 + 12) );
  if ( v6 )
  {
    if ( !v5 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 378);
    }
    v24 = (unsigned __int64)(10000LL * *((_QWORD *)a2 + 27)) / gliQpcFreq.QuadPart;
    *(_WORD *)((char *)this + 23) = v6;
    *(_WORD *)((char *)this + 21) = v24;
    if ( (int)RIMIDE_InjectGenericHidInput(*((_QWORD *)v5 + 4), 0, (char *)this + 20, 0x3Du) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 390);
    }
  }
}
