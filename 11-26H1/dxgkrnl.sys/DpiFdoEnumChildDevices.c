/*
 * XREFs of DpiFdoEnumChildDevices
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     DpiAcpiExposeInfo
 *     DpiDxgkDdiQueryChildRelations
 *     DpiFdoCreateChildDescriptor
 *     DpiFdoRemoveChildDescriptors
 *     DxgkDWCloneCheckTargetID
 *     memset
 */

__int64 __fastcall DpiFdoEnumChildDevices(struct _DEVICE_OBJECT *a1)
{
  char *DeviceExtension; // r14
  _DEVICE_OBJECT *v2; // r15
  __int64 v3; // r13
  unsigned int v4; // ebx
  _DWORD *Pool2; // rax
  _DWORD *v6; // rsi
  int ChildDescriptor; // edi
  int ChildRelations; // eax
  unsigned int v9; // r12d
  int v10; // edx
  __int64 v11; // r9
  __int64 i; // rax
  __int64 v13; // r15
  int v14; // ecx
  int v15; // eax
  int v16; // ebx
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v17; // ebx
  SIZE_T v18; // rax
  __int64 v19; // rax
  unsigned int v20; // eax
  BOOL v21; // eax
  unsigned int v22; // eax
  bool v23; // zf
  int v24; // eax
  bool v25; // zf
  __int64 v26; // rcx
  unsigned int j; // ebx
  unsigned int v29; // [rsp+30h] [rbp-68h]
  int v30; // [rsp+34h] [rbp-64h]
  int v31; // [rsp+38h] [rbp-60h]
  char v33; // [rsp+A8h] [rbp+10h]
  unsigned int v34; // [rsp+B0h] [rbp+18h]
  unsigned int v35; // [rsp+B8h] [rbp+20h]

  DeviceExtension = (char *)a1->DeviceExtension;
  v2 = a1;
  v3 = *((_QWORD *)DeviceExtension + 5);
  v4 = 28 * *((_DWORD *)DeviceExtension + 676) + 28;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v4, 'trpD');
  v6 = Pool2;
  if ( !Pool2 )
  {
    ChildDescriptor = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 5719;
    goto LABEL_111;
  }
  memset(Pool2, 0, v4);
  ChildRelations = DpiDxgkDdiQueryChildRelations(v3, *((_QWORD *)DeviceExtension + 6), (__int64)v6, v4);
  ChildDescriptor = ChildRelations;
  if ( ChildRelations < 0 )
  {
    WdLogSingleEntry2(2LL, *(_QWORD *)(v3 + 200), ChildRelations);
    WdLogGlobalForLineNumber = 5749;
    goto LABEL_111;
  }
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite((PERESOURCE)(DeviceExtension + 3440), 1u);
  KeWaitForSingleObject(DeviceExtension + 3544, Executive, 0, 0, 0LL);
  v9 = -1;
  v30 = -1;
  v10 = -1;
  v31 = -1;
  v11 = 0LL;
  v34 = -1;
  v33 = 0;
  v29 = 0;
  *((_DWORD *)DeviceExtension + 904) = 0;
  *((_WORD *)DeviceExtension + 1362) = 257;
  v35 = 0;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)DeviceExtension + 676); i = ++v35 )
  {
    v13 = 7 * i;
    v14 = v6[7 * i + 4];
    if ( v14 == 2 )
    {
      WdLogSingleEntry1(2LL, 0LL);
      v10 = v34;
      v14 = 4;
      v11 = 0LL;
      WdLogGlobalForLineNumber = 5792;
      v6[v13 + 4] = 4;
    }
    v15 = v6[v13];
    if ( v15 == 1 )
    {
      DeviceExtension[2724] &= DxgkDWCloneCheckTargetID(v6[v13 + 6]);
      v16 = v6[v13 + 6];
      DXGGLOBAL::GetGlobal();
      DeviceExtension[2725] &= (v16 & 0xF0000000) == 0;
      if ( *(_DWORD *)(v3 + 28) >= 0x104Fu )
      {
        v17 = v6[v13 + 1];
        if ( v17 < D3DKMDT_VOT_HD15 )
        {
          v17 = D3DKMDT_VOT_OTHER;
          if ( (v6[v13 + 1] & 0x7FFFFFFFu) <= 0xE )
          {
            v17 = 0x80000000;
          }
        }
        v6[v13 + 1] = v17;
        if ( v17 == D3DKMDT_VOT_MIRACAST || (unsigned int)(v17 - 16) <= 1 )
        {
          if ( v6[v13 + 4] != 4 )
          {
            ChildDescriptor = -1073741637;
            WdLogSingleEntry1(2LL, -1073741637LL);
            WdLogGlobalForLineNumber = 5867;
            goto LABEL_85;
          }
          if ( v17 == D3DKMDT_VOT_MIRACAST )
          {
            ++v29;
            v31 = v6[v13 + 6];
          }
          else if ( !DeviceExtension[1158] )
          {
            ChildDescriptor = -1073741637;
            WdLogSingleEntry1(2LL, -1073741637LL);
            WdLogGlobalForLineNumber = 5893;
            goto LABEL_85;
          }
        }
      }
      else
      {
        v6[v13 + 1] = -1;
        v17 = D3DKMDT_VOT_OTHER;
        WdLogSingleEntry1(3LL, 0LL);
        WdLogGlobalForLineNumber = 5821;
      }
      if ( !IsInternalVideoOutput(v17) && v17 != D3DKMDT_VOT_LVDS )
      {
        goto LABEL_40;
      }
      v10 = v34;
      if ( v34 != -1 )
      {
        ChildDescriptor = -1073741637;
        WdLogSingleEntry2(2LL, (unsigned int)v6[v13 + 6], (unsigned int)v6[7 * v34 + 6]);
        WdLogGlobalForLineNumber = 5914;
        goto LABEL_85;
      }
      *((_DWORD *)DeviceExtension + 905) = v6[v13 + 6];
      if ( *(_BYTE *)(*((_QWORD *)DeviceExtension + 21) + 108LL) == (_BYTE)v11
        && (DeviceExtension[1153] == (_BYTE)v11 || DeviceExtension[480] == (_BYTE)v11)
        && *(_DWORD *)(*((_QWORD *)a1->DeviceExtension + 5) + 28LL) >= 0x4000u
        && DeviceExtension[2716] == (_BYTE)v11 )
      {
        ChildDescriptor = -1073741637;
        WdLogSingleEntry1(2LL, -1073741637LL);
        WdLogGlobalForLineNumber = 5941;
        goto LABEL_85;
      }
      if ( v9 == -1 )
      {
        v9 = v35;
        v30 = v17;
        continue;
      }
      if ( DeviceExtension[2716] == (_BYTE)v11 )
      {
        v18 = RtlCompareMemory(DeviceExtension + 544, &GUID_BUS_VMBUS, 0x10uLL);
        v11 = 0LL;
        if ( v18 == 16 && byte_14016AE99 )
        {
          goto LABEL_40;
        }
        if ( v17 == v30 )
        {
          goto LABEL_39;
        }
        if ( v17 != 0x80000000 )
        {
          if ( v17 == D3DKMDT_VOT_LVDS )
          {
            if ( v30 == 0x80000000 )
            {
              goto LABEL_39;
            }
          }
          else if ( v17 != D3DKMDT_VOT_DISPLAYPORT_EMBEDDED || v30 != 13 )
          {
LABEL_39:
            v6[v13 + 1] = -1;
            v33 = 1;
LABEL_40:
            v10 = v34;
            continue;
          }
        }
        v19 = v9;
        v9 = v35;
        v33 = 1;
        v30 = v17;
        v6[7 * v19 + 1] = -1;
        goto LABEL_40;
      }
    }
    else
    {
      if ( v15 == 3 )
      {
        v20 = *(_DWORD *)(v3 + 28);
        if ( v20 < 0x7007 )
        {
          ChildDescriptor = -1073741637;
          WdLogSingleEntry2(2LL, v20, 28680LL);
          v11 = 0LL;
          WdLogGlobalForLineNumber = 6032;
          goto LABEL_40;
        }
        if ( v9 != -1 )
        {
          ChildDescriptor = -1073741637;
          WdLogSingleEntry2(2LL, (unsigned int)v6[7 * v9 + 6], (unsigned int)v6[v13 + 6]);
          WdLogGlobalForLineNumber = 6042;
          goto LABEL_85;
        }
        if ( *(_BYTE *)(*((_QWORD *)DeviceExtension + 21) + 108LL) == (_BYTE)v11
          && (DeviceExtension[1153] == (_BYTE)v11 || DeviceExtension[480] == (_BYTE)v11) )
        {
          if ( DeviceExtension[2716] == (_BYTE)v11 )
          {
            if ( DeviceExtension[6401] == (_BYTE)v11 )
            {
              ChildDescriptor = -1073741637;
              WdLogSingleEntry1(2LL, -1073741637LL);
              WdLogGlobalForLineNumber = 6055;
              goto LABEL_85;
            }
            goto LABEL_53;
          }
        }
        else
        {
LABEL_53:
          if ( DeviceExtension[2716] == (_BYTE)v11
            && byte_14016AE99 == (_BYTE)v11
            && DeviceExtension[6401] == (_BYTE)v11
            && v10 != -1 )
          {
            ChildDescriptor = -1073741637;
            WdLogSingleEntry1(2LL, -1073741637LL);
            WdLogGlobalForLineNumber = 6076;
            goto LABEL_85;
          }
        }
        v21 = DxgkDWCloneCheckTargetID(v6[v13 + 6]);
        v11 = 0LL;
        if ( !v21 )
        {
          ChildDescriptor = -1073741637;
          WdLogSingleEntry1(2LL, (unsigned int)v6[v13 + 6]);
          WdLogGlobalForLineNumber = 6087;
          goto LABEL_85;
        }
        v22 = v6[v13 + 1];
        if ( v22 > 0xA )
        {
          if ( v22 != 11 && v22 != 12 && v22 != 13 && v22 != 18 )
          {
            v23 = v22 == 0x80000000;
            goto LABEL_70;
          }
        }
        else if ( v22 != 10 && v22 != 4 && v22 != 5 && v22 != 6 && v22 != 8 )
        {
          v23 = v22 == 9;
LABEL_70:
          if ( !v23 )
          {
            ChildDescriptor = -1073741637;
            WdLogSingleEntry2(2LL, (int)v6[v13 + 1], (unsigned int)v6[v13 + 6]);
            WdLogGlobalForLineNumber = 6123;
            goto LABEL_85;
          }
        }
        v24 = v6[v13 + 4];
        if ( v24 != 4 && v24 != 1 )
        {
          ChildDescriptor = -1073741637;
          WdLogSingleEntry1(2LL, (unsigned int)v6[v13 + 6]);
          WdLogGlobalForLineNumber = 6134;
          goto LABEL_85;
        }
        v10 = v34;
        if ( v34 == -1 )
        {
          v10 = v35;
          v34 = v35;
          *((_DWORD *)DeviceExtension + 905) = v6[v13 + 6];
        }
        continue;
      }
      if ( v15 != 2 )
      {
        if ( v15 == 4 )
        {
          if ( v14 != 1 )
          {
            ChildDescriptor = -1073741637;
            WdLogSingleEntry1(2LL, (unsigned int)v6[v13 + 6]);
            WdLogGlobalForLineNumber = 6159;
LABEL_85:
            v2 = a1;
            goto LABEL_110;
          }
        }
        else if ( *(_DWORD *)(v3 + 28) >= 0x700Au )
        {
          ChildDescriptor = -1073741637;
          WdLogSingleEntry2(2LL, (unsigned int)v6[v13 + 6], (int)v6[v13]);
          WdLogGlobalForLineNumber = 6178;
          goto LABEL_85;
        }
      }
    }
  }
  if ( *((_QWORD *)DeviceExtension + 415) == v11 )
  {
    if ( v29 )
    {
      ChildDescriptor = -1073741637;
      WdLogSingleEntry1(2LL, -1073741637LL);
      WdLogGlobalForLineNumber = 6209;
      goto LABEL_85;
    }
    v25 = 0;
  }
  else
  {
    v25 = v29 == 1;
    if ( v29 > 1 )
    {
      ChildDescriptor = -1073741637;
      WdLogSingleEntry1(2LL, -1073741637LL);
      WdLogGlobalForLineNumber = 6196;
      goto LABEL_85;
    }
  }
  if ( v25 )
  {
    *((_DWORD *)DeviceExtension + 840) = v31;
  }
  if ( v9 != -1 )
  {
    v26 = 7LL * v9;
    if ( v6[v26 + 1] == 6 )
    {
      v6[v26 + 1] = 0x80000000;
    }
    if ( v33 != (_BYTE)v11 )
    {
      WdLogSingleEntry1(2LL, 0LL);
      *((_DWORD *)DeviceExtension + 686) |= 1u;
      WdLogGlobalForLineNumber = 6240;
    }
  }
  v2 = a1;
  if ( DeviceExtension[1156] == 1 )
  {
    DpiAcpiExposeInfo((__int64)a1);
  }
  for ( j = 0; j < *((_DWORD *)DeviceExtension + 676); ++j )
  {
    ChildDescriptor = DpiFdoCreateChildDescriptor(
                        (__int64)DeviceExtension,
                        v6[7 * j + 6],
                        1,
                        &v6[7 * j],
                        (_DXGK_CHILD_CAPABILITIES *)&v6[7 * j + 1],
                        v6[7 * j + 5]);
    if ( ChildDescriptor < 0 )
    {
      break;
    }
  }
LABEL_110:
  KeReleaseMutex((PRKMUTEX)(DeviceExtension + 3544), 0);
  ExReleaseResourceLite((PERESOURCE)(DeviceExtension + 3440));
  KeLeaveCriticalRegion();
  if ( ChildDescriptor >= 0 )
  {
LABEL_112:
    ExFreePoolWithTag(v6, 0);
  }
  else
  {
LABEL_111:
    DpiFdoRemoveChildDescriptors(v2);
    if ( v6 )
    {
      goto LABEL_112;
    }
  }
  return (unsigned int)ChildDescriptor;
}
