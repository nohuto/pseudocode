/*
 * XREFs of IppFillInterfaceData
 * Callers:
 *     IpEnumerateAllInterfaces
 *     IpGetAllInterfaceParameters
 * Callees:
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

void __fastcall IppFillInterfaceData(
        _DWORD **a1,
        _QWORD *a2,
        bool *a3,
        _DWORD *a4,
        bool *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8)
{
  KIRQL v12; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  int v14; // ecx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  int v26; // eax
  int v27; // eax
  int v28; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  v12 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)a1 + 96);
  if ( !KeTestSpinLock((PKSPIN_LOCK)a1 + 47) )
  {
    _InterlockedDecrement((volatile signed __int32 *)a1 + 96);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1 + 47, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)a1 + 96);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( a2 )
  {
    *a2 = a1[2];
  }
  if ( a3 )
  {
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
    }
    if ( IsEnabledDeviceUsageNoInline )
    {
      memset(a3, 0, (unsigned int)*a6);
    }
    *a3 = ((_BYTE)a1[49] & 2) != 0;
    a3[1] = ((_BYTE)a1[49] & 0x10) != 0;
    a3[229] = (*((_BYTE *)a1 + 396) & 0x20) != 0;
    a3[2] = (*((_BYTE *)a1 + 394) & 8) != 0;
    a3[3] = ((_BYTE)a1[49] & 0x20) != 0;
    a3[4] = ((_BYTE)a1[49] & 0x40) != 0;
    a3[5] = *((_BYTE *)a1 + 392) >> 7;
    a3[6] = (*((_BYTE *)a1 + 393) & 0x20) != 0;
    a3[7] = *((_BYTE *)a1 + 393) >> 7;
    a3[8] = (*((_BYTE *)a1 + 393) & 0x40) != 0;
    a3[9] = (*((_BYTE *)a1 + 393) & 0x10) != 0;
    a3[10] = *((_BYTE *)a1 + 393) & 1;
    a3[11] = (*((_BYTE *)a1 + 393) & 2) != 0;
    a3[12] = ((_BYTE)a1[49] & 8) != 0;
    v14 = *((_DWORD *)a1 + 14);
    if ( v14 == 3 )
    {
      *((_DWORD *)a3 + 4) = 2;
    }
    else if ( v14 == 1 )
    {
      *((_DWORD *)a3 + 4) = 0;
    }
    else
    {
      v15 = -1;
      if ( v14 == 2 )
      {
        v15 = 1;
      }
      *((_DWORD *)a3 + 4) = v15;
    }
    *((_DWORD *)a3 + 42) = *((_DWORD *)a1 + 234);
    *((_DWORD *)a3 + 47) = *((_DWORD *)a1 + 235);
    *((_OWORD *)a3 + 12) = *(_OWORD *)(a1 + 115);
    *((_DWORD *)a3 + 5) = *((_DWORD *)a1 + 102);
    *((_DWORD *)a3 + 6) = (2 * (*((_BYTE *)a1 + 394) & 1)) | (*((unsigned __int8 *)a1 + 394) >> 1) & 1;
    *((_DWORD *)a3 + 7) = *((_DWORD *)a1 + 100);
    *((_DWORD *)a3 + 8) = *((_DWORD *)a1 + 108);
    *((_DWORD *)a3 + 9) = 500 * *((_DWORD *)a1 + 110);
    v16 = *((_DWORD *)a1 + 111);
    if ( v16 == -1 )
    {
      v17 = -1;
    }
    else
    {
      v17 = 500 * v16;
    }
    *((_DWORD *)a3 + 10) = v17;
    *((_DWORD *)a3 + 11) = *((_DWORD *)a1 + 121);
    *((_DWORD *)a3 + 54) = 500 * *((_DWORD *)a1 + 123);
    *((_DWORD *)a3 + 12) = *((_DWORD *)a1 + 132);
    *((_DWORD *)a3 + 13) = 500 * *((_DWORD *)a1 + 133);
    *((_DWORD *)a3 + 30) = *((_DWORD *)a1 + 92);
    *((_DWORD *)a3 + 31) = *((unsigned __int8 *)a1 + 450);
    *((_DWORD *)a3 + 32) = *((unsigned __int8 *)a1 + 449);
    *((_DWORD *)a3 + 33) = *((unsigned __int8 *)a1 + 448);
    a3[152] = *((_BYTE *)a1 + 395) & 1;
    a3[165] = (*((_BYTE *)a1 + 395) & 0x10) != 0;
    a3[221] = *((_BYTE *)a1 + 414);
    v18 = *((_DWORD *)a1 + 193) >> 1;
    if ( *((_DWORD *)a1 + 193) == -1 )
    {
      v18 = -1;
    }
    *((_DWORD *)a3 + 39) = v18;
    a3[160] = (*((_BYTE *)a1 + 395) & 2) != 0;
    *(_OWORD *)(a3 + 136) = *(_OWORD *)((char *)a1 + 540);
    a3[161] = (*((_BYTE *)a1 + 395) & 8) != 0;
    *((_QWORD *)a3 + 22) = a1[10];
    a3[162] = (*((_BYTE *)a1 + 412) & 8) != 0;
    a3[163] = (*((_BYTE *)a1 + 412) & 2) != 0;
    *((_DWORD *)a3 + 46) = (*((unsigned __int8 *)a1 + 395) >> 5) & 3;
    *((_DWORD *)a3 + 52) = *((_DWORD *)a1 + 101);
    a3[212] = *((_BYTE *)a1 + 395) >> 7;
    *((_DWORD *)a3 + 56) = *((_DWORD *)a1 + 253);
    a3[230] = (*((_BYTE *)a1 + 396) & 0x40) != 0;
    a3[231] = *((_BYTE *)a1 + 396) >> 7;
    a3[232] = *((_BYTE *)a1 + 397) & 1;
    a3[233] = (*((_BYTE *)a1 + 397) & 2) != 0;
    a3[234] = (*((_BYTE *)a1 + 397) & 4) != 0;
    a3[235] = (*((_BYTE *)a1 + 397) & 8) != 0;
    a3[236] = (*((_BYTE *)a1 + 397) & 0x10) != 0;
    *((_DWORD *)a3 + 14) = *((_DWORD *)a1 + 2);
    *((_DWORD *)a3 + 15) = *((_DWORD *)a1 + 2);
    *((_DWORD *)a3 + 16) = (_DWORD)a1[97] & 0xFFFFFFF;
    *((_DWORD *)a3 + 17) = *((_DWORD *)a1 + 195) & 0xFFFFFFF;
    *((_DWORD *)a3 + 18) = (_DWORD)a1[98] & 0xFFFFFFF;
    *((_DWORD *)a3 + 19) = *((_DWORD *)a1 + 197) & 0xFFFFFFF;
    *((_DWORD *)a3 + 20) = (_DWORD)a1[99] & 0xFFFFFFF;
    *((_DWORD *)a3 + 21) = *((_DWORD *)a1 + 199) & 0xFFFFFFF;
    *((_DWORD *)a3 + 22) = (_DWORD)a1[100] & 0xFFFFFFF;
    *((_DWORD *)a3 + 23) = *((_DWORD *)a1 + 201) & 0xFFFFFFF;
    *((_DWORD *)a3 + 24) = (_DWORD)a1[101] & 0xFFFFFFF;
    *((_DWORD *)a3 + 25) = *((_DWORD *)a1 + 203) & 0xFFFFFFF;
    *((_DWORD *)a3 + 26) = (_DWORD)a1[102] & 0xFFFFFFF;
    *((_DWORD *)a3 + 27) = *((_DWORD *)a1 + 205) & 0xFFFFFFF;
    *((_DWORD *)a3 + 28) = 0;
    *((_DWORD *)a3 + 29) = **a1;
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
    {
      v19 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    }
    else
    {
      v19 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v19 )
    {
      if ( *a6 < 0xF8u || (a3[240] = (*((_BYTE *)a1 + 397) & 0x40) != 0, *a6 < 0xF8u) )
      {
        *a6 = 240;
      }
      else
      {
        *a6 = 248;
      }
    }
  }
  if ( a4 )
  {
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
    {
      v22 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    }
    else
    {
      v22 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v22 )
    {
      memset(a4, 0, (unsigned int)*a7);
    }
    *a4 = *((_DWORD *)a1 + 2);
    a4[1] = **a1;
    if ( ExGetPreviousMode() == 1 )
    {
      v23 = 0LL;
    }
    else
    {
      v23 = *((_QWORD *)a1[6] + 6);
    }
    *((_QWORD *)a4 + 3) = v23;
    *((_BYTE *)a4 + 8) = (a1[6][7] & 0x400) != 0;
    a4[3] = 500 * *((_DWORD *)a1 + 109);
    a4[4] = *((_DWORD *)a1 + 10);
    v24 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v25 = (v24 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v24) >> 1)) >> 8;
    v26 = *((_DWORD *)a1 + 190) - v25;
    if ( v26 )
    {
      v27 = 500 * (v26 - v25);
    }
    else
    {
      v27 = 0;
    }
    a4[5] = v27;
    *((_BYTE *)a4 + 32) = *((_BYTE *)a1 + 128);
    *((_BYTE *)a4 + 33) = *((_BYTE *)a1 + 129);
    *(_OWORD *)(a4 + 10) = *((_OWORD *)a1 + 59);
    *(_OWORD *)(a4 + 14) = *((_OWORD *)a1 + 60);
    *(_OWORD *)(a4 + 18) = *((_OWORD *)a1 + 61);
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
    {
      v28 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    }
    else
    {
      v28 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v28 )
    {
      *a7 = 88;
    }
  }
  if ( a5 )
  {
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
    {
      v20 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    }
    else
    {
      v20 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v20 )
    {
      memset(a5, 0, (unsigned int)*a8);
    }
    *a5 = (a1[6][7] & 0x10) != 0;
    a5[1] = (a1[6][7] & 0x20) != 0;
    a5[2] = (a1[6][7] & 2) != 0;
    *((_DWORD *)a5 + 1) = a1[6][3];
    *((_DWORD *)a5 + 2) = a1[6][4];
    *((_QWORD *)a5 + 2) = *((_QWORD *)a1[6] + 7);
    *((_DWORD *)a5 + 6) = *((_DWORD *)a1 + 251);
    if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
    {
      v21 = Feature_CLAT_DHCP_Option108__private_featureState & 1;
    }
    else
    {
      v21 = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v21 )
    {
      *a8 = 32;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)a1 + 96);
  KeLowerIrql(v12);
}
