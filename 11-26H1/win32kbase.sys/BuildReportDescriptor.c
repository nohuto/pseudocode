/*
 * XREFs of ?BuildReportDescriptor@@YAHGGPEAUtagUSAGE_PROPERTIES@@KKPEAU_HIDP_DEVICE_DESC@@@Z
 * Callers:
 *     RIMIDE_InitializeDeviceInjection
 *     RIMIDE_InitializePointerDeviceInjection
 * Callees:
 *     ?BuildDeviceHeader@@YAHPEAEKPEAKGG@Z
 *     ?BuildMainItem@@YAHPEAEKPEAKUtagUSAGE_PROPERTIES@@PEAU1@W4_HIDP_REPORT_TYPE@@PEAH1@Z
 *     ?CloneLogicalCollection@@YAHPEAEKPEAKK@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 */

__int64 __fastcall BuildReportDescriptor(
        unsigned __int16 a1,
        __int16 a2,
        struct tagUSAGE_PROPERTIES *a3,
        unsigned int a4,
        unsigned int a5,
        PHIDP_DEVICE_DESC DeviceDescription)
{
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  struct tagUSAGE_PROPERTIES *v8; // r14
  unsigned int v10; // edi
  char v11; // si
  unsigned __int64 v12; // rcx
  unsigned int v13; // r13d
  int v14; // eax
  unsigned int v15; // r15d
  unsigned __int8 *v16; // rbx
  unsigned int v17; // eax
  unsigned int v18; // r12d
  struct tagUSAGE_PROPERTIES *v19; // r15
  __int128 v20; // xmm1
  unsigned int v21; // r15d
  unsigned int v22; // r12d
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // r15d
  char v26; // si
  __int128 v27; // xmm1
  unsigned int v28; // ecx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  unsigned int v32; // edx
  enum _HIDP_REPORT_TYPE v34; // [rsp+30h] [rbp-51h]
  unsigned int v35; // [rsp+48h] [rbp-39h] BYREF
  unsigned int v36; // [rsp+4Ch] [rbp-35h] BYREF
  int v37; // [rsp+50h] [rbp-31h] BYREF
  tagUSAGE_PROPERTIES v38; // [rsp+58h] [rbp-29h] BYREF
  struct tagUSAGE_PROPERTIES v39; // [rsp+78h] [rbp-9h] BYREF
  char v40; // [rsp+E0h] [rbp+5Fh]
  unsigned int v43; // [rsp+F8h] [rbp+77h]

  v40 = a2;
  v6 = *(_OWORD *)&a3->level;
  v7 = *(_OWORD *)&a3->unit;
  v8 = a3;
  v35 = 0;
  v36 = 0;
  v37 = 1;
  v10 = 0;
  v11 = 0;
  *(_OWORD *)&v38.level = v6;
  *(_OWORD *)&v38.unit = v7;
  if ( a5 || a1 != 13 || (unsigned __int16)(a2 - 4) > 1u )
  {
    v13 = 1;
    if ( a5 )
    {
      v13 = a5;
    }
    v12 = 35LL * a4 * v13;
    if ( v12 > 0xFFFFFFFF )
    {
      return 0LL;
    }
    v14 = v13 + 13;
  }
  else
  {
    v12 = 35LL * a4;
    if ( v12 > 0xFFFFFFFF )
    {
      return 0LL;
    }
    v13 = 1;
    v14 = 23;
  }
  v15 = v14 + v12;
  v43 = v14 + v12;
  if ( !(v14 + (_DWORD)v12) )
  {
    return 0LL;
  }
  v16 = (unsigned __int8 *)Win32AllocPoolZInitImpl(256LL, v15, 2020635477LL);
  if ( v16 )
  {
    BuildDeviceHeader(v16, v15, &v35, a1, v40);
    v17 = a4;
    v18 = 0;
    if ( a4 )
    {
      v19 = v8;
      do
      {
        if ( v19->level == 1 )
        {
          v20 = *(_OWORD *)&v19->unit;
          *(_OWORD *)&v39.level = *(_OWORD *)&v19->level;
          *(_OWORD *)&v39.unit = v20;
          v10 = BuildMainItem(v16, v43, &v35, &v39, &v38, v34, &v37, &v36);
          if ( !v10 )
          {
            goto LABEL_33;
          }
          v11 += v36;
          v17 = a4;
        }
        ++v18;
        ++v19;
      }
      while ( v18 < v17 );
      if ( v10 )
      {
        v21 = v35;
        v22 = 0;
        v23 = v35 + 1;
        v16[v35] = -64;
        v35 = v23;
        if ( v13 != 1 )
        {
          do
          {
            if ( !v10 )
            {
              break;
            }
            v10 = CloneLogicalCollection(v16, v43, &v35, v21);
            ++v22;
          }
          while ( v22 < v13 - 1 );
          v8 = a3;
        }
        v24 = a4;
        v25 = 0;
        v26 = v13 * v11;
        do
        {
          if ( !v8->level )
          {
            v27 = *(_OWORD *)&v8->unit;
            *(_OWORD *)&v39.level = *(_OWORD *)&v8->level;
            *(_OWORD *)&v39.unit = v27;
            v10 = BuildMainItem(v16, v43, &v35, &v39, &v38, v34, &v37, &v36);
            if ( !v10 )
            {
              goto LABEL_33;
            }
            v26 += v36;
            v24 = a4;
          }
          ++v25;
          ++v8;
        }
        while ( v25 < v24 );
        if ( v10 )
        {
          if ( (v26 & 7) != 0 )
          {
            v28 = v35;
            v16[v35] = 117;
            v16[v28 + 1] = 8 - (v26 & 7);
            v29 = v28 + 2;
            v16[v29] = -107;
            v30 = (unsigned int)(v29 + 1);
            v16[v30] = 1;
            v31 = (unsigned int)(v30 + 1);
            v16[v31] = -127;
            LODWORD(v31) = v31 + 1;
            v16[(unsigned int)v31] = 3;
            v32 = v31 + 1;
          }
          else
          {
            v32 = v35;
          }
          v16[v32] = -64;
          v10 = HidP_GetCollectionDescription(v16, v32 + 1, PagedPool, DeviceDescription) >= 0;
        }
      }
    }
LABEL_33:
    GreDeleteFastMutex((char *)v16);
  }
  return v10;
}
