/*
 * XREFs of ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x140029840
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1400089B0 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     ??0SC_DISK@@QEAA@XZ @ 0x140004378 (--0SC_DISK@@QEAA@XZ.c)
 *     ??1SC_DISK@@UEAA@XZ @ 0x1400044B0 (--1SC_DISK@@UEAA@XZ.c)
 *     ?InitializePartitionCache@SC_DISK@@QEAAJXZ @ 0x140004B8C (-InitializePartitionCache@SC_DISK@@QEAAJXZ.c)
 *     ?ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x140005214 (-ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?Initialize@SC_DISK@@UEAAJXZ @ 0x140009910 (-Initialize@SC_DISK@@UEAAJXZ.c)
 *     StRtlFindBestStorageDeviceId @ 0x14000F34C (StRtlFindBestStorageDeviceId.c)
 *     wcsncmp_0 @ 0x140011C16 (wcsncmp_0.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     ?PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z @ 0x1400256E4 (-PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z.c)
 */

__int64 __fastcall PmCollectTelemetry(struct _DEVICE_EXTENSION *a1, struct _DISK_TELEMETRY_INFO **a2)
{
  __int64 v4; // rbp
  const wchar_t *v5; // rcx
  const wchar_t *v6; // rbx
  int Sectors; // r14d
  __int64 Pool2; // rdi
  _DWORD *v9; // rcx
  _DEVICE_OBJECT *v10; // rbx
  char v11; // bp
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  unsigned int v13; // edx
  unsigned __int8 v14; // r8
  char v15; // cl
  __int64 v16; // rax
  int v17; // ecx
  __int64 v18; // rdx
  __int128 v19; // xmm0
  __int64 v20; // xmm1_8
  char *v21; // rcx
  int v22; // r8d
  __int128 v23; // xmm0
  __int64 v24; // rax
  __int128 v25; // xmm0
  __int128 v26; // xmm0
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 BestStorageDeviceId; // rcx
  unsigned __int64 v30; // rdx
  __int64 v31; // rcx
  _DWORD *v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rcx
  _DWORD *v36; // rcx
  __int64 v37; // rcx
  _DWORD *v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rax
  char v41; // cl
  __int64 v42; // rax
  __int128 *v43; // rcx
  __int64 v44; // rdx
  __int128 v45; // xmm0
  __int64 v46; // rdx
  unsigned int v47; // ebx
  unsigned int v48; // ebp
  char v49; // al
  __int64 v50; // rax
  __int64 v51; // r15
  __int64 v52; // rax
  __int128 *v53; // rcx
  __int64 v54; // rdx
  __int128 v55; // xmm0
  __int64 *i; // rdx
  unsigned int v57; // eax
  __int64 v59; // [rsp+40h] [rbp-1F8h] BYREF
  _QWORD v60[29]; // [rsp+50h] [rbp-1E8h] BYREF
  unsigned int v61; // [rsp+13Ch] [rbp-FCh]
  char v62; // [rsp+140h] [rbp-F8h]
  __int64 v63; // [rsp+148h] [rbp-F0h]
  __int128 *v64; // [rsp+158h] [rbp-E0h]
  PVOID Object; // [rsp+1D8h] [rbp-60h]
  _DEVICE_OBJECT *v66; // [rsp+1E0h] [rbp-58h]

  SC_DISK::SC_DISK((SC_DISK *)v60);
  v60[0] = &PM_DISK::`vftable';
  Object = 0LL;
  v66 = 0LL;
  v4 = *((_QWORD *)PmControlObject + 8);
  *a2 = 0LL;
  v5 = (const wchar_t *)*((_QWORD *)a1 + 44);
  v59 = 0LL;
  if ( v5
    && (v6 = (const wchar_t *)*((_QWORD *)a1 + 46)) != 0LL
    && !wcsncmp_0(v5, L"MSFT", 4uLL)
    && !wcsncmp_0(v6, L"XVSC", 4uLL) )
  {
    Sectors = -1073741637;
  }
  else
  {
    Pool2 = ExAllocatePool2(64LL, (unsigned int)(4 * *((_DWORD *)a1 + 229) + 504), 1112829264LL);
    if ( Pool2 )
    {
      if ( (*((_DWORD *)a1 + 129) & 0x20) != 0 )
      {
        *(_QWORD *)(Pool2 + 184) |= 0x10000uLL;
      }
      else if ( (*((_QWORD *)a1 + 66) & 0x40) == 0 )
      {
        if ( (int)PmGetDriveLayoutEx((KSPIN_LOCK *)a1, (struct _DRIVE_LAYOUT_INFORMATION_EX **)(Pool2 + 424)) < 0 )
        {
          *(_DWORD *)(Pool2 + 408) = *((_DWORD *)a1 + 228);
          *(_DWORD *)(Pool2 + 412) = *((_DWORD *)a1 + 229);
        }
        else
        {
          v9 = *(_DWORD **)(Pool2 + 424);
          *(_DWORD *)(Pool2 + 408) = *v9;
          *(_DWORD *)(Pool2 + 412) = v9[1];
          LODWORD(v9) = 144 * v9[1] + 48;
          *(_QWORD *)(Pool2 + 184) |= 0x8000uLL;
          *(_DWORD *)(Pool2 + 416) = (_DWORD)v9;
        }
        v10 = (_DEVICE_OBJECT *)*((_QWORD *)a1 + 1);
        v11 = *(_BYTE *)(v4 + 169);
        DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(v10);
        v66 = v10;
        Object = DeviceAttachmentBaseRef;
        if ( (int)SC_DISK::Initialize((SC_DISK *)v60) >= 0
          && (v11 || (int)SC_DISK::InitializePartitionCache((SC_DISK *)v60, v13, v14) >= 0) )
        {
          v15 = v62;
          *(_DWORD *)(Pool2 + 64) = v61;
          *(_QWORD *)(Pool2 + 72) = v63 << v15;
        }
      }
      *(_DWORD *)Pool2 = *((_DWORD *)a1 + 42);
      v16 = *((_QWORD *)a1 + 1);
      *(_DWORD *)(Pool2 + 4) = *(_DWORD *)(v16 + 48);
      v17 = *(_DWORD *)(v16 + 52);
      *(_BYTE *)(Pool2 + 12) = *((_BYTE *)a1 + 604);
      *(_DWORD *)(Pool2 + 16) = *((_DWORD *)a1 + 148);
      *(_DWORD *)(Pool2 + 20) = *((_DWORD *)a1 + 149);
      *(_DWORD *)(Pool2 + 24) = *((_DWORD *)a1 + 150);
      *(_DWORD *)(Pool2 + 28) = *((_DWORD *)a1 + 130);
      v18 = *((_QWORD *)a1 + 29);
      v19 = *((_OWORD *)a1 + 34);
      *(_QWORD *)(Pool2 + 32) = *((_QWORD *)a1 + 66);
      v20 = *((_QWORD *)a1 + 53);
      *(_QWORD *)(Pool2 + 40) = *((_QWORD *)a1 + 67);
      *(_DWORD *)(Pool2 + 8) = v17;
      v21 = (char *)&NullString;
      *(_OWORD *)(Pool2 + 48) = v19;
      v22 = *(_DWORD *)(v18 + 28);
      v23 = *(_OWORD *)((char *)a1 + 408);
      *(_DWORD *)(Pool2 + 80) = v22;
      *(_QWORD *)(Pool2 + 88) = (char *)a1 + 344;
      *(_QWORD *)(Pool2 + 96) = (char *)a1 + 360;
      *(_QWORD *)(Pool2 + 104) = (char *)a1 + 376;
      *(_QWORD *)(Pool2 + 112) = (char *)a1 + 392;
      *(_DWORD *)(Pool2 + 168) = *((_DWORD *)a1 + 108);
      *(_DWORD *)(Pool2 + 172) = *((_DWORD *)a1 + 109);
      *(_DWORD *)(Pool2 + 176) = *((_DWORD *)a1 + 110);
      *(_QWORD *)(Pool2 + 120) = (char *)a1 + 448;
      *(_OWORD *)(Pool2 + 144) = v23;
      *(_QWORD *)(Pool2 + 160) = v20;
      if ( *(_DWORD *)(v18 + 28) != 15 )
        v21 = (char *)a1 + 448;
      *(_QWORD *)(Pool2 + 128) = v21;
      *(_QWORD *)(Pool2 + 136) = (char *)a1 + 464;
      *(_DWORD *)(Pool2 + 192) = *((_DWORD *)a1 + 43);
      v24 = *((_QWORD *)a1 + 23) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v24 )
        v24 = *((_QWORD *)a1 + 24) - *(_QWORD *)GUID_NULL.Data4;
      if ( v24 )
      {
        v25 = *(_OWORD *)((char *)a1 + 184);
        *(_QWORD *)(Pool2 + 184) |= 1uLL;
        *(_OWORD *)(Pool2 + 196) = v25;
      }
      if ( *((_QWORD *)a1 + 25) != *(_QWORD *)&GUID_NULL.Data1 || *((_QWORD *)a1 + 26) != *(_QWORD *)GUID_NULL.Data4 )
      {
        v26 = *(_OWORD *)((char *)a1 + 200);
        *(_QWORD *)(Pool2 + 184) |= 2uLL;
        *(_OWORD *)(Pool2 + 212) = v26;
      }
      *(_OWORD *)(Pool2 + 228) = *(_OWORD *)((char *)a1 + 216);
      if ( v22 == 16 )
        *(_OWORD *)(Pool2 + 244) = *(_OWORD *)(*((_QWORD *)a1 + 29) + 36LL);
      v27 = *((_QWORD *)a1 + 30);
      if ( v27 )
      {
        *(_QWORD *)(Pool2 + 184) |= 4uLL;
        *(_BYTE *)(Pool2 + 260) = *(_BYTE *)(v27 + 8) & 1;
        *(_BYTE *)(Pool2 + 261) = *(_BYTE *)(v27 + 9);
      }
      v28 = *((_QWORD *)a1 + 31);
      if ( v28 )
      {
        *(_QWORD *)(Pool2 + 184) |= 8uLL;
        BestStorageDeviceId = StRtlFindBestStorageDeviceId(v28);
        if ( BestStorageDeviceId || *(_DWORD *)(v28 + 8) && (BestStorageDeviceId = v28 + 12, v28 != -12) )
        {
          v30 = BestStorageDeviceId + *(unsigned __int16 *)(BestStorageDeviceId + 8) + 16LL;
          if ( v30 <= v28 + (unsigned __int64)*(unsigned int *)(v28 + 4) && v30 >= BestStorageDeviceId + 16 )
          {
            *(_DWORD *)(Pool2 + 264) = *(_DWORD *)(v28 + 8);
            *(_DWORD *)(Pool2 + 268) = *(_DWORD *)BestStorageDeviceId;
            *(_DWORD *)(Pool2 + 272) = *(_DWORD *)(BestStorageDeviceId + 4);
            *(_DWORD *)(Pool2 + 276) = *(_DWORD *)(BestStorageDeviceId + 12);
            *(_QWORD *)(Pool2 + 280) = BestStorageDeviceId + 16;
            *(_DWORD *)(Pool2 + 288) = *(unsigned __int16 *)(BestStorageDeviceId + 8);
          }
        }
      }
      v31 = *((_QWORD *)a1 + 32);
      if ( v31 )
      {
        *(_QWORD *)(Pool2 + 184) |= 0x10uLL;
        *(_DWORD *)(Pool2 + 292) = *(_DWORD *)(v31 + 8);
        *(_DWORD *)(Pool2 + 296) = *(_DWORD *)(v31 + 12);
        *(_DWORD *)(Pool2 + 300) = *(_DWORD *)(v31 + 16);
        *(_DWORD *)(Pool2 + 304) = *(_DWORD *)(v31 + 20);
        *(_BYTE *)(Pool2 + 308) = *(_BYTE *)(v31 + 24);
        *(_BYTE *)(Pool2 + 309) = *(_BYTE *)(v31 + 25);
        *(_BYTE *)(Pool2 + 310) = *(_BYTE *)(v31 + 26);
      }
      v32 = (_DWORD *)*((_QWORD *)a1 + 33);
      if ( v32 )
      {
        *(_QWORD *)(Pool2 + 184) |= 0x20uLL;
        *(_DWORD *)(Pool2 + 312) = v32[4];
        *(_DWORD *)(Pool2 + 316) = v32[5];
        *(_DWORD *)(Pool2 + 320) = v32[6];
      }
      v33 = *((_QWORD *)a1 + 34);
      if ( v33 )
      {
        *(_QWORD *)(Pool2 + 184) |= 0x40uLL;
        *(_BYTE *)(Pool2 + 324) = *(_BYTE *)(v33 + 8);
      }
      v34 = *((_QWORD *)a1 + 35);
      if ( v34 )
      {
        *(_QWORD *)(Pool2 + 184) |= 0x80uLL;
        *(_BYTE *)(Pool2 + 325) = *(_BYTE *)(v34 + 8);
      }
      v35 = *((_QWORD *)a1 + 36);
      if ( v35 )
      {
        *(_QWORD *)(Pool2 + 184) |= 0x100uLL;
        *(_BYTE *)(Pool2 + 326) = *(_BYTE *)(v35 + 8) & 1;
        *(_QWORD *)(Pool2 + 328) = *(_QWORD *)(v35 + 16);
        if ( (*(_BYTE *)(v35 + 8) & 0x20) != 0 )
          *(_QWORD *)(Pool2 + 336) = *(_QWORD *)(v35 + 24);
      }
      v36 = (_DWORD *)*((_QWORD *)a1 + 37);
      if ( v36 )
      {
        *(_QWORD *)(Pool2 + 184) |= 0x200uLL;
        *(_DWORD *)(Pool2 + 344) = v36[3];
        *(_DWORD *)(Pool2 + 348) = v36[4];
        *(_DWORD *)(Pool2 + 352) = v36[5];
        *(_DWORD *)(Pool2 + 356) = v36[6];
        *(_DWORD *)(Pool2 + 360) = v36[7];
      }
      v37 = *((_QWORD *)a1 + 39);
      if ( v37 )
      {
        *(_QWORD *)(Pool2 + 184) |= 0x400uLL;
        *(_BYTE *)(Pool2 + 364) = *(_BYTE *)(v37 + 72);
        *(_QWORD *)(Pool2 + 368) = *(_QWORD *)(v37 + 96) * *(unsigned int *)(Pool2 + 64);
      }
      v38 = (_DWORD *)*((_QWORD *)a1 + 40);
      if ( v38 )
      {
        *(_QWORD *)(Pool2 + 184) |= 0x800uLL;
        *(_DWORD *)(Pool2 + 376) = v38[2];
        *(_DWORD *)(Pool2 + 380) = v38[3];
        *(_DWORD *)(Pool2 + 384) = v38[4];
      }
      v39 = *((_QWORD *)a1 + 41);
      if ( v39 )
      {
        *(_QWORD *)(Pool2 + 184) |= 0x1000uLL;
        *(_QWORD *)(Pool2 + 392) = v39 + 8;
      }
      v40 = *((_QWORD *)a1 + 42);
      if ( v40 )
      {
        *(_QWORD *)(Pool2 + 184) |= 0x2000uLL;
        *(_DWORD *)(Pool2 + 400) = *(_DWORD *)(v40 + 8);
      }
      Sectors = PmSendDeviceControl(*((PDEVICE_OBJECT *)a1 + 2), 0x2D0C14u, 0LL, 0, &v59, 8u, 0);
      if ( Sectors < 0 )
      {
        Sectors = 0;
      }
      else
      {
        v41 = BYTE6(v59);
        *(_QWORD *)(Pool2 + 184) |= 0x4000uLL;
        *(_BYTE *)(Pool2 + 404) = v41;
      }
      if ( v64 )
      {
        v42 = ExAllocatePool2(66LL, 512LL, 1112829264LL);
        *(_QWORD *)(Pool2 + 432) = v42;
        if ( v42 )
        {
          v43 = v64;
          v44 = 4LL;
          do
          {
            v42 += 128LL;
            v45 = *v43;
            v43 += 8;
            *(_OWORD *)(v42 - 128) = v45;
            *(_OWORD *)(v42 - 112) = *(v43 - 7);
            *(_OWORD *)(v42 - 96) = *(v43 - 6);
            *(_OWORD *)(v42 - 80) = *(v43 - 5);
            *(_OWORD *)(v42 - 64) = *(v43 - 4);
            *(_OWORD *)(v42 - 48) = *(v43 - 3);
            *(_OWORD *)(v42 - 32) = *(v43 - 2);
            *(_OWORD *)(v42 - 16) = *(v43 - 1);
            --v44;
          }
          while ( v44 );
          *(_DWORD *)(Pool2 + 440) = 512;
        }
        if ( !*(_DWORD *)(Pool2 + 408) )
        {
          v46 = *(_QWORD *)(Pool2 + 424);
          if ( v46 )
          {
            if ( *(_DWORD *)(v46 + 4) )
            {
              v47 = 0;
              v48 = 0;
              do
              {
                if ( v48 >= 4 )
                  break;
                if ( *(_QWORD *)(v46 + 144LL * v47 + 64) )
                {
                  v49 = *(_BYTE *)(v46 + 144LL * v47 + 80);
                  if ( v49 == 5 || v49 == 15 )
                  {
                    v50 = *(_QWORD *)(v46 + 144LL * v47 + 56);
                    v51 = v48++;
                    if ( v61 )
                      v50 /= (__int64)v61;
                    Sectors = SC_DISK::ReadSectors((SC_DISK *)v60, 1, v50, 0LL);
                    if ( Sectors >= 0 )
                    {
                      v52 = ExAllocatePool2(66LL, 512LL, 1112829264LL);
                      *(_QWORD *)(Pool2 + 8 * v51 + 448) = v52;
                      if ( v52 )
                      {
                        v53 = v64;
                        v54 = 4LL;
                        do
                        {
                          v52 += 128LL;
                          v55 = *v53;
                          v53 += 8;
                          *(_OWORD *)(v52 - 128) = v55;
                          *(_OWORD *)(v52 - 112) = *(v53 - 7);
                          *(_OWORD *)(v52 - 96) = *(v53 - 6);
                          *(_OWORD *)(v52 - 80) = *(v53 - 5);
                          *(_OWORD *)(v52 - 64) = *(v53 - 4);
                          *(_OWORD *)(v52 - 48) = *(v53 - 3);
                          *(_OWORD *)(v52 - 32) = *(v53 - 2);
                          *(_OWORD *)(v52 - 16) = *(v53 - 1);
                          --v54;
                        }
                        while ( v54 );
                        *(_DWORD *)(Pool2 + 4 * v51 + 480) = 512;
                      }
                    }
                  }
                }
                v46 = *(_QWORD *)(Pool2 + 424);
                ++v47;
              }
              while ( v47 < *(_DWORD *)(v46 + 4) );
            }
          }
        }
      }
      for ( i = (__int64 *)*((_QWORD *)a1 + 112); i != (__int64 *)((char *)a1 + 896); i = (__int64 *)*i )
      {
        if ( (*(_DWORD *)(i - 13) & 0x40) != 0 )
        {
          v57 = *(_DWORD *)(Pool2 + 496);
          if ( v57 == *((_DWORD *)a1 + 229) )
            break;
          *(_DWORD *)(Pool2 + 4LL * v57 + 500) = *((_DWORD *)i + 12);
          ++*(_DWORD *)(Pool2 + 496);
        }
      }
      *a2 = (struct _DISK_TELEMETRY_INFO *)Pool2;
    }
    else
    {
      Sectors = -1073741670;
    }
    v60[0] = &PM_DISK::`vftable';
    if ( Object )
      ObfDereferenceObject(Object);
  }
  SC_DISK::~SC_DISK((SC_DISK *)v60);
  return (unsigned int)Sectors;
}
