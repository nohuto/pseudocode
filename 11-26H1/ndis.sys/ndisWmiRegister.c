/*
 * XREFs of ndisWmiRegister
 * Callers:
 *     ndisWMIDispatch
 * Callees:
 *     memmove
 *     memset
 *     ndisQuerySupportedGuidToOidList
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisWmiRegister(
        struct _NDIS_MINIPORT_BLOCK *a1,
        __int64 a2,
        int *a3,
        unsigned int a4,
        unsigned int *a5)
{
  unsigned int v5; // edi
  int v7; // r14d
  const void **v8; // r15
  int cCustomGuidMap; // edx
  int v14; // r8d
  unsigned int v15; // r13d
  unsigned int v16; // ebp
  unsigned int v17; // eax
  bool v18; // cf
  int *v19; // r12
  int *v20; // rdx
  _NDIS_GUID *pNdisGuidMap; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  _GUID v26; // xmm0
  _NDIS_M_DRIVER_BLOCK *DriverHandle; // rax
  _NDIS_WRAPPER_HANDLE *NdisDriverInfo; // rcx
  _UNICODE_STRING *p_ServiceRegPath; // rax
  _GUID *v30; // rbx
  unsigned int v31; // ecx
  _NDIS_GUID *i; // rdx
  _GUID Guid; // xmm0
  char *v34; // rbx
  char *v35; // rcx
  int v37; // [rsp+90h] [rbp+28h]

  v5 = 0;
  v7 = 0;
  v8 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x15u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1);
  }
  *a5 = 0;
  if ( a2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x12u,
        0x18u,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
    v5 = -1073741811;
  }
  else if ( a1->pNdisGuidMap || !(unsigned int)ndisQuerySupportedGuidToOidList(a1) )
  {
    cCustomGuidMap = a1->cCustomGuidMap;
    if ( (_WORD)cCustomGuidMap )
    {
      DriverHandle = a1->DriverHandle;
      v14 = a1->cCustomGuidMap;
      NdisDriverInfo = DriverHandle->NdisDriverInfo;
      p_ServiceRegPath = &DriverHandle->ServiceRegPath;
      v8 = (const void **)&NdisDriverInfo->ServiceRegPath;
      if ( !NdisDriverInfo )
      {
        v8 = (const void **)p_ServiceRegPath;
      }
      v7 = 32 * cCustomGuidMap + 58 + *(unsigned __int16 *)v8;
    }
    else
    {
      v14 = 0;
    }
    v15 = a1->cNdisGuidMap - v14;
    v16 = (v7 + 7) & 0xFFFFFFF8;
    v37 = 32 * v15 + 24;
    v17 = v16 + v37;
    if ( v16 + v37 >= v16 )
    {
      v18 = a4 < v17;
      v19 = a3;
      if ( v18 )
      {
        *a3 = v17;
        v5 = -1073741789;
        *a5 = 4;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return v5;
        }
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x12u,
          0x17u,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a1);
      }
      else
      {
        *a5 = v17;
        memset(a3, 0, v17);
        if ( v16 && v8 )
        {
          *a3 = v7;
          v30 = (_GUID *)(a3 + 6);
          a3[1] = v16;
          v31 = 0;
          a3[4] = a1->cCustomGuidMap;
          for ( i = a1->pCustomGuidMap; v31 < a1->cCustomGuidMap; v30 += 2 )
          {
            Guid = i->Guid;
            ++v31;
            ++i;
            *v30 = Guid;
          }
          a3[2] = (_DWORD)v30 - (_DWORD)a3;
          LOWORD(v30->Data1) = *(_WORD *)v8;
          v34 = (char *)&v30->Data1 + 2;
          memmove(v34, v8[1], *(unsigned __int16 *)v8);
          v35 = &v34[*(unsigned __int16 *)v8];
          a3[3] = (_DWORD)v34 + *(unsigned __int16 *)v8 - (_DWORD)a3;
          *(_WORD *)v35 = 30;
          *(_OWORD *)(v35 + 2) = *(_OWORD *)L"NdisMofResource";
          *(_QWORD *)(v35 + 18) = *(_QWORD *)L"esource";
          *(_DWORD *)(v35 + 26) = *(_DWORD *)L"rce";
          *((_WORD *)v35 + 15) = aNdismofresourc[14];
          v19 = (int *)((char *)a3 + (unsigned int)a3[1]);
        }
        v20 = v19 + 6;
        *v19 = v37;
        v19[1] = 0;
        v19[4] = v15;
        pNdisGuidMap = a1->pNdisGuidMap;
        if ( v15 )
        {
          v22 = v15;
          do
          {
            v23 = *(_QWORD *)&pNdisGuidMap->Guid.Data1 - *(_QWORD *)&GUID_POWER_DEVICE_ENABLE.Data1;
            if ( *(_QWORD *)&pNdisGuidMap->Guid.Data1 == *(_QWORD *)&GUID_POWER_DEVICE_ENABLE.Data1 )
            {
              v23 = *(_QWORD *)pNdisGuidMap->Guid.Data4 - *(_QWORD *)GUID_POWER_DEVICE_ENABLE.Data4;
            }
            if ( !v23 )
            {
              goto LABEL_34;
            }
            v24 = *(_QWORD *)&pNdisGuidMap->Guid.Data1 - *(_QWORD *)&GUID_POWER_DEVICE_WAKE_ENABLE.Data1;
            if ( *(_QWORD *)&pNdisGuidMap->Guid.Data1 == *(_QWORD *)&GUID_POWER_DEVICE_WAKE_ENABLE.Data1 )
            {
              v24 = *(_QWORD *)pNdisGuidMap->Guid.Data4 - *(_QWORD *)GUID_POWER_DEVICE_WAKE_ENABLE.Data4;
            }
            if ( !v24 )
            {
              goto LABEL_34;
            }
            v25 = *(_QWORD *)&pNdisGuidMap->Guid.Data1 - *(_QWORD *)&GUID_NDIS_WAKE_ON_MAGIC_PACKET_ONLY.Data1;
            if ( *(_QWORD *)&pNdisGuidMap->Guid.Data1 == *(_QWORD *)&GUID_NDIS_WAKE_ON_MAGIC_PACKET_ONLY.Data1 )
            {
              v25 = *(_QWORD *)pNdisGuidMap->Guid.Data4 - *(_QWORD *)GUID_NDIS_WAKE_ON_MAGIC_PACKET_ONLY.Data4;
            }
            if ( !v25 )
            {
LABEL_34:
              *((_QWORD *)v20 + 3) = a1->PhysicalDeviceObject;
              v20[4] = 32;
              v20[5] = 1;
            }
            v26 = pNdisGuidMap->Guid;
            ++pNdisGuidMap;
            *(_GUID *)v20 = v26;
            v20 += 8;
            --v22;
          }
          while ( v22 );
        }
        *((_QWORD *)v19 + 1) = 0LL;
      }
    }
    else
    {
      v5 = -1073741823;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0x16u,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
    v5 = -1073741823;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x19u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1,
      v5);
  }
  return v5;
}
