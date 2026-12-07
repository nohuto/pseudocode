/*
 * XREFs of GetHwDebugRegisters
 * Callers:
 *     <none>
 * Callees:
 *     Feature_Servicing_IntelPpmNvlDiagnostics__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_IntelPpmWclDiagnostics__private_IsEnabledDeviceUsageNoInline
 *     GetCPUFamilyAndModel
 *     GetHwDebugRegistersV1
 *     IsOverclockingStatusSupported
 *     IsPackageThermStatusSupported
 *     IsThermStatusSupported
 */

__int64 __fastcall GetHwDebugRegisters(__int64 a1)
{
  char v2; // si
  bool v3; // bp
  bool v4; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  __int16 v6; // r8
  char v7; // cl
  int v8; // r10d
  __int64 i; // rdx
  __int64 v10; // r11
  unsigned __int16 v11; // bx
  unsigned __int16 v12; // r9
  __int64 v13; // r11
  int v14; // eax
  int v15; // ecx
  int v16; // ebx
  _QWORD *Pool2; // rax
  __int64 v19; // r9
  __int64 j; // r10
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int128 v23; // xmm1
  __int64 v24; // xmm0_8
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int128 v27; // xmm1
  __int64 v28; // xmm0_8
  _BYTE v29[8]; // [rsp+58h] [rbp+10h] BYREF
  __int16 v30; // [rsp+60h] [rbp+18h] BYREF

  v30 = 0;
  v29[0] = 0;
  if ( (unsigned int)Feature_Servicing_IntelPpmNvlDiagnostics__private_IsEnabledDeviceUsageNoInline() )
  {
    return GetHwDebugRegistersV1(a1);
  }
  *(_BYTE *)a1 = 0;
  v2 = IsThermStatusSupported();
  v3 = IsPackageThermStatusSupported();
  v4 = IsOverclockingStatusSupported();
  GetCPUFamilyAndModel(&v30, v29);
  IsEnabledDeviceUsageNoInline = Feature_Servicing_IntelPpmWclDiagnostics__private_IsEnabledDeviceUsageNoInline();
  v6 = v30;
  v7 = v29[0];
  if ( !IsEnabledDeviceUsageNoInline && v30 == 6 && (v29[0] == 0xD5 || v29[0] == 0xCC) )
  {
    v6 = 0;
    v7 = 0;
  }
  v8 = 0;
  for ( i = 0LL; i != 2; ++i )
  {
    v10 = 56 * i;
    v29[i] = 0;
    if ( *((_WORD *)&IntelModelSpecificHwDebugRegistersV1 + 28 * i) != v6 )
    {
      continue;
    }
    v11 = *(_WORD *)((char *)&IntelModelSpecificHwDebugRegistersV1 + v10 + 2);
    v12 = 0;
    if ( v11 )
    {
      v13 = *(_QWORD *)((char *)&IntelModelSpecificHwDebugRegistersV1 + v10 + 8);
      while ( *(_BYTE *)(v13 + v12) != v7 )
      {
        if ( ++v12 >= v11 )
        {
          goto LABEL_13;
        }
      }
    }
    else
    {
LABEL_13:
      if ( v12 == v11 )
      {
        continue;
      }
    }
    v29[i] = 1;
    ++v8;
  }
  v14 = v8 + 1;
  if ( !v2 )
  {
    v14 = v8;
  }
  v15 = v14 + 1;
  if ( !v3 )
  {
    v15 = v14;
  }
  v16 = v15 + 1;
  if ( !v4 )
  {
    v16 = v15;
  }
  if ( v16 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(40 * v16), (ULONG)1919119952);
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    v19 = 0LL;
    for ( j = 0LL; j != 2; ++j )
    {
      if ( v29[j] )
      {
        v21 = 5 * v19;
        v19 = (unsigned int)(v19 + 1);
        *(_OWORD *)&Pool2[v21] = *(_OWORD *)((char *)&IntelModelSpecificHwDebugRegistersV1 + 56 * j + 16);
        *(_OWORD *)&Pool2[v21 + 2] = *(_OWORD *)((char *)&IntelModelSpecificHwDebugRegistersV1 + 56 * j + 32);
        Pool2[v21 + 4] = *((_QWORD *)&IntelModelSpecificHwDebugRegistersV1 + 7 * j + 6);
      }
    }
    if ( v2 )
    {
      v22 = 5 * v19;
      v19 = (unsigned int)(v19 + 1);
      v23 = unk_1400183B0;
      *(_OWORD *)&Pool2[v22] = *(_OWORD *)&ThermStatusDebugRegister;
      v24 = qword_1400183C0;
      *(_OWORD *)&Pool2[v22 + 2] = v23;
      Pool2[v22 + 4] = v24;
    }
    if ( v3 )
    {
      v25 = 5 * v19;
      v19 = (unsigned int)(v19 + 1);
      *(_OWORD *)&Pool2[v25] = *(_OWORD *)&PackageThermStatusDebugRegister;
      *(_OWORD *)&Pool2[v25 + 2] = *(_OWORD *)&byte_140018010;
      Pool2[v25 + 4] = off_140018020;
    }
    if ( v4 )
    {
      v26 = 5 * v19;
      v27 = unk_140018160;
      *(_OWORD *)&Pool2[v26] = *(_OWORD *)&OverclockingStatusDebugRegister;
      v28 = qword_140018170;
      *(_OWORD *)&Pool2[v26 + 2] = v27;
      Pool2[v26 + 4] = v28;
    }
    *(_BYTE *)a1 = v16;
    *(_QWORD *)(a1 + 8) = Pool2;
  }
  return 0LL;
}
