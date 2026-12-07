/*
 * XREFs of PiDmObjectUpdateCachedObjectProperty
 * Callers:
 *     PiDmObjectUpdateCachedCmProperty
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlObjectActionCallback
 * Callees:
 *     CmpUnlockSiloKeyLockTracker
 *     ExFreePoolWithTag
 *     KsepCacheLock
 *     memcmp
 *     PiDmCacheDataEncode
 *     PiDmCacheDataFree
 *     PiDmGetObject
 *     PiDmObjectRelease
 *     PnpGetObjectProperty
 */

void __fastcall PiDmObjectUpdateCachedObjectProperty(
        unsigned int a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int *Buf2,
        unsigned int a8)
{
  unsigned int v10; // r8d
  DEVPROPKEY **v11; // r9
  char *v12; // rax
  unsigned int v13; // ebx
  __int64 v14; // rdi
  DEVPROPKEY *v15; // rdx
  __int64 v16; // rax
  signed __int64 *v17; // rbp
  int v18; // r12d
  int v19; // r13d
  __int64 v20; // r9
  int v21; // ebx
  __int64 v22; // r14
  bool v23; // r15
  int ObjectProperty; // eax
  PVOID v25; // rbx
  unsigned int v26; // eax
  PVOID P; // [rsp+60h] [rbp-58h] BYREF
  int *v28; // [rsp+68h] [rbp-50h]
  char *v29; // [rsp+70h] [rbp-48h]
  PVOID v30; // [rsp+78h] [rbp-40h] BYREF
  int v32; // [rsp+D0h] [rbp+18h] BYREF
  int v33; // [rsp+D4h] [rbp+1Ch]
  __int64 v34; // [rsp+D8h] [rbp+20h] BYREF

  if ( !a4 )
  {
    v33 = HIDWORD(a3);
    v30 = 0LL;
    v32 = 0;
    P = 0LL;
    LODWORD(v34) = 0;
    switch ( a1 )
    {
      case 1u:
        v10 = 10;
        v28 = &dword_1400013BC;
        v11 = &PiDmCachedDeviceKeys;
        v12 = byte_1400013B8;
LABEL_4:
        v13 = 0;
        v14 = a5;
        v29 = v12;
        while ( 1 )
        {
          if ( v13 >= v10 )
          {
            return;
          }
          v15 = v11[3 * v13];
          if ( *(_DWORD *)(a5 + 16) == v15->pid )
          {
            v16 = *(_QWORD *)a5 - *(_QWORD *)&v15->fmtid.Data1;
            if ( *(_QWORD *)a5 == *(_QWORD *)&v15->fmtid.Data1 )
            {
              v16 = *(_QWORD *)(a5 + 8) - *(_QWORD *)v15->fmtid.Data4;
            }
            if ( !v16 )
            {
              break;
            }
          }
          ++v13;
        }
        if ( (int)PiDmGetObject(a1, a2, &v30) < 0 )
        {
          return;
        }
        v17 = (signed __int64 *)v30;
        KsepCacheLock((struct _KTHREAD *)v30);
        v18 = a8;
        v19 = a6;
        v20 = 3LL * v13;
        v21 = v17[3 * v13 + 14];
        v22 = (__int64)&v17[v20 + 14];
        if ( !v21 || (v23 = 0, v21 == 1) )
        {
          PiDmCacheDataEncode(a6, Buf2, a8, *(_DWORD *)&v29[8 * v20], v28[2 * v20], (__int64)&v17[v20 + 14]);
          v23 = v21 == 0;
        }
        CmpUnlockSiloKeyLockTracker(v17);
        if ( v23 )
        {
          ObjectProperty = PnpGetObjectProperty('ZpnP', v18, (__int64)a2, a1, 0LL, 0LL, v14, &v32, &P, &v34, 0x10000);
          v25 = P;
          if ( ObjectProperty == -1073741275 )
          {
            v32 = 0;
            if ( P )
            {
              ExFreePoolWithTag(P, 'ZpnP');
              v25 = 0LL;
            }
            v26 = 0;
          }
          else
          {
            if ( ObjectProperty < 0 )
            {
LABEL_17:
              KsepCacheLock((struct _KTHREAD *)v17);
              PiDmCacheDataFree(v22);
              CmpUnlockSiloKeyLockTracker(v17);
              goto LABEL_18;
            }
            v26 = v34;
          }
          if ( v26 != v18 || v32 != v19 )
          {
            goto LABEL_17;
          }
          if ( v25 )
          {
            if ( !Buf2 )
            {
              goto LABEL_17;
            }
          }
          else if ( Buf2 )
          {
            goto LABEL_17;
          }
          if ( !v26 )
          {
LABEL_18:
            if ( v25 )
            {
              ExFreePoolWithTag(v25, 'ZpnP');
            }
            goto LABEL_20;
          }
          if ( v25 )
          {
            if ( memcmp(v25, Buf2, v26) )
            {
              goto LABEL_17;
            }
            goto LABEL_18;
          }
        }
LABEL_20:
        PiDmObjectRelease(v17);
        return;
      case 3u:
        v10 = 1;
        v28 = &dword_1400014AC;
        v11 = &PiDmCachedDeviceInterfaceKeys;
        v12 = byte_1400014A8;
        goto LABEL_4;
      case 5u:
        v10 = 3;
        v28 = &dword_14000172C;
        v11 = &PiDmCachedDeviceContainerKeys;
        v12 = byte_140001728;
        goto LABEL_4;
    }
  }
}
