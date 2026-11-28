/*
 * XREFs of QueryParentDeviceRelations @ 0x140028830
 * Callers:
 *     DispatchFdoPnp @ 0x1400281D0 (DispatchFdoPnp.c)
 * Callees:
 *     UsbcForwardIrp @ 0x1400037C0 (UsbcForwardIrp.c)
 *     UsbcCompleteIrp @ 0x1400041D0 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_D @ 0x14000BC2C (WPP_RECORDER_SF_D_ea_14000BC2C.c)
 */

__int64 __fastcall QueryParentDeviceRelations(_QWORD *a1, _IRP *a2)
{
  unsigned int v2; // r15d
  _IRP *v3; // rsi
  __int64 v4; // rbx
  _DWORD *Information; // rdi
  __int64 v6; // rcx
  __int64 Pool2; // rax
  _DWORD *v8; // r13
  __int64 v9; // r12
  __int64 v10; // r15
  _DEVICE_OBJECT *v11; // rdx
  unsigned int v12; // edi
  _IRP **v14; // rcx
  __int64 v15; // [rsp+28h] [rbp-40h]
  unsigned int v16; // [rsp+78h] [rbp+10h]
  unsigned int v17; // [rsp+80h] [rbp+18h]
  unsigned int v18; // [rsp+88h] [rbp+20h]

  v2 = 0;
  v3 = a2;
  v4 = (__int64)a1;
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length )
  {
    v11 = (_DEVICE_OBJECT *)a1[5];
    return (unsigned int)UsbcForwardIrp((__int64)a1, v11, v3);
  }
  if ( a1[16] )
  {
    Information = (_DWORD *)a2->IoStatus.Information;
    if ( Information )
    {
      v2 = *Information;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(a2) = 4;
        WPP_RECORDER_SF_d(
          a1[171],
          (_DWORD)a2,
          2,
          54,
          (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
          *Information);
      }
    }
    v6 = 256LL;
    v16 = **(_DWORD **)(v4 + 128);
    v18 = v2 + v16;
    if ( ExDefaultNonPagedPoolType == 1 )
      v6 = 64LL;
    Pool2 = ExAllocatePool2(v6, 8 * (v2 + v16) + 8, 1130525525LL);
    v8 = (_DWORD *)Pool2;
    if ( Pool2 )
    {
      v9 = 0LL;
      if ( Information && v2 )
      {
        v14 = (_IRP **)(Information + 2);
        do
        {
          a2 = *v14;
          if ( !*v14 )
            break;
          *(_QWORD *)(Pool2 + 8 * v9 + 8) = a2;
          ++v14;
          v9 = (unsigned int)(v9 + 1);
        }
        while ( (unsigned int)v9 < v2 );
      }
      v17 = 0;
      if ( v16 )
      {
        v10 = 0LL;
        do
        {
          a2 = *(_IRP **)(*(_QWORD *)(v4 + 128) + v10 + 8);
          if ( !a2 )
            break;
          *(_QWORD *)&v8[2 * v9 + 2] = a2;
          a2->IoStatus.Status &= ~0x80u;
          ObfReferenceObject(*(PVOID *)&v8[2 * v9 + 2]);
          v9 = (unsigned int)(v9 + 1);
          v10 += 8LL;
          ++v17;
        }
        while ( v17 < v16 );
      }
      *v8 = v9;
      v3->IoStatus.Information = (unsigned __int64)v8;
      if ( Information )
        ExFreePoolWithTag(Information, 0);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(a2) = 4;
        LODWORD(v15) = v18;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(v4 + 1368),
          (_DWORD)a2,
          2,
          55,
          (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
          v15);
      }
      v3->IoStatus.Status = 0;
      a1 = (_QWORD *)v4;
      v11 = *(_DEVICE_OBJECT **)(v4 + 40);
      return (unsigned int)UsbcForwardIrp((__int64)a1, v11, v3);
    }
    v12 = -1073741670;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(a1[171], (_DWORD)a2, 8, 53, (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids);
    }
    v12 = -1073741668;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_D(
      *(_QWORD *)(v4 + 1368),
      (_DWORD)a2,
      8,
      56,
      (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids,
      v12);
  }
  UsbcCompleteIrp(v4, v12, v3);
  return v12;
}
