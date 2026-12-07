/*
 * XREFs of ?ReplaceDisplayedAllocation@ADAPTER_DISPLAY@@QEAAXPEBVDXGALLOCATION@@0@Z
 * Callers:
 *     ?TestAndSetDisplayedPrimary@DXGDEVICE@@QEAAXIPEBVDXGALLOCATION@@PEAV2@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetDisplayPlaneConfigHead@@YAPEAU_DISPLAY_PLANE_CONFIG@@PEAU_DISPLAY_PLANE_CONFIG_QUEUE@@PEAH@Z
 *     ?GetNextDisplayPlaneConfig@@YAPEAU_DISPLAY_PLANE_CONFIG@@PEAU_DISPLAY_PLANE_CONFIG_QUEUE@@PEAH@Z
 *     Feature_SimplifyCheckMpo__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0ppqqt_EtwWriteTransfer
 */

void __fastcall ADAPTER_DISPLAY::ReplaceDisplayedAllocation(
        ADAPTER_DISPLAY *this,
        const struct DXGALLOCATION *a2,
        const struct DXGALLOCATION *a3)
{
  __int64 v5; // r10
  unsigned int i; // ebp
  __int64 v7; // rcx
  __int64 v8; // rdi
  unsigned int v9; // r14d
  char v10; // r15
  struct _DISPLAY_PLANE_CONFIG *DisplayPlaneConfigHead; // rax
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rax
  int v16; // eax
  struct _DISPLAY_PLANE_CONFIG *v17; // rsi
  unsigned int v18; // edx
  __int64 v19; // r8
  __int64 v20; // [rsp+28h] [rbp-60h]
  __int64 v21; // [rsp+30h] [rbp-58h]
  __int64 v22; // [rsp+38h] [rbp-50h]
  _BYTE v23[72]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v24; // [rsp+90h] [rbp+8h]
  const struct DXGALLOCATION *v25; // [rsp+A0h] [rbp+18h] BYREF

  v25 = a3;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v23, (ADAPTER_DISPLAY *)((char *)this + 624), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v23);
  v5 = 0LL;
  for ( i = 0; i < *((_DWORD *)this + 24); ++i )
  {
    v7 = *((_QWORD *)this + 16);
    v8 = 4024LL * i;
    if ( *(_DWORD *)(v7 + v8 + 3784) > (unsigned int)v5 )
    {
      v9 = v5;
      do
      {
        LODWORD(v25) = v5;
        v10 = 1;
        v24 = v8 + 168LL * v9;
        DisplayPlaneConfigHead = GetDisplayPlaneConfigHead(
                                   (struct _DISPLAY_PLANE_CONFIG_QUEUE *)(v24 + 1168 + v7),
                                   (int *)&v25);
        while ( 1 )
        {
          v17 = DisplayPlaneConfigHead;
          if ( !DisplayPlaneConfigHead )
          {
            break;
          }
          if ( *(const struct DXGALLOCATION **)DisplayPlaneConfigHead == a2 )
          {
            *(_QWORD *)DisplayPlaneConfigHead = v5;
            if ( v10 )
            {
              WdLogSingleEntry3(3LL, (__int64)a2, i, v12);
              WdLogGlobalForLineNumber = 10600;
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
              {
                v15 = *((_QWORD *)this + 16);
                LODWORD(v22) = *(unsigned __int8 *)(v8 + v15 + 761);
                LODWORD(v21) = v9;
                LODWORD(v20) = i;
                McTemplateK0ppqqt_EtwWriteTransfer(
                  *(unsigned __int8 *)(v8 + v15 + 761),
                  v13,
                  v14,
                  *((_QWORD *)this + 2),
                  a2,
                  v20,
                  v21,
                  v22);
              }
            }
            *((_DWORD *)v17 + 2) &= ~1u;
            v16 = Feature_SimplifyCheckMpo__private_IsEnabledDeviceUsageNoInline();
            v5 = 0LL;
            if ( !v16 )
            {
              break;
            }
          }
          v10 = v5;
          DisplayPlaneConfigHead = GetNextDisplayPlaneConfig(
                                     (struct _DISPLAY_PLANE_CONFIG_QUEUE *)(*((_QWORD *)this + 16) + v24 + 1168),
                                     (int *)&v25);
          v5 = 0LL;
          v12 = v9;
        }
        v7 = *((_QWORD *)this + 16);
        ++v9;
      }
      while ( v9 < *(_DWORD *)(v8 + v7 + 3784) );
    }
    if ( *(_DWORD *)(v7 + v8 + 3788) > (unsigned int)v5 )
    {
      v18 = v5;
      do
      {
        if ( *(_BYTE *)(v18 + v8 + v7 + 2928) != (_BYTE)v5 )
        {
          v19 = v8 + 80LL * v18;
          if ( (*(_DWORD *)(v7 + v19 + 2952) & 1) != 0 && *(const struct DXGALLOCATION **)(v7 + v19 + 2944) == a2 )
          {
            *(_QWORD *)(v7 + v19 + 2944) = v5;
            *(_BYTE *)(v18 + v8 + *((_QWORD *)this + 16) + 2928) = v5;
            *(_DWORD *)(*((_QWORD *)this + 16) + v19 + 2952) &= ~1u;
          }
        }
        v7 = *((_QWORD *)this + 16);
        ++v18;
      }
      while ( v18 < *(_DWORD *)(v8 + v7 + 3788) );
    }
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v23);
}
