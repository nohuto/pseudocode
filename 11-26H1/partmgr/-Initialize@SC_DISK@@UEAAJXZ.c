/*
 * XREFs of ?Initialize@SC_DISK@@UEAAJXZ @ 0x140009910
 * Callers:
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14000ECA0 (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?Initialize@SC_DRIVE@@UEAAJXZ @ 0x1400103C0 (-Initialize@SC_DRIVE@@UEAAJXZ.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z @ 0x1400257D8 (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x140029840 (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 * Callees:
 *     Feature_3065405755__private_IsEnabledDeviceUsageNoInline @ 0x14000FE3C (Feature_3065405755__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140011D20 (_guard_dispatch_icall.c)
 *     ?CreateGuid@SC_ENV@@SAJPEAU_GUID@@@Z @ 0x14001D30C (-CreateGuid@SC_ENV@@SAJPEAU_GUID@@@Z.c)
 */

__int64 __fastcall SC_DISK::Initialize(SC_DISK *this)
{
  __int64 v1; // rax
  int (__fastcall *v3)(SC_DISK *, _BYTE *, PVOID *); // rax
  PVOID v4; // rcx
  _QWORD *v5; // rdi
  __int64 result; // rax
  unsigned int v7; // eax
  unsigned int v8; // esi
  _DWORD *Pool2; // rdi
  int v10; // eax
  int v11; // r14d
  __int64 (__fastcall *v12)(SC_DISK *, __int64, _QWORD, _QWORD, _BYTE *, int); // rax
  struct _GUID *v13; // rcx
  PVOID P; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v15[40]; // [rsp+48h] [rbp-21h] BYREF
  int v16; // [rsp+70h] [rbp+7h] BYREF
  __int128 v17; // [rsp+74h] [rbp+Bh]
  __int128 v18; // [rsp+84h] [rbp+1Bh]
  int v19; // [rsp+94h] [rbp+2Bh]

  v19 = 0;
  *(_DWORD *)&v15[16] = DEVPKEY_Device_ClassGuid.pid;
  v1 = *(_QWORD *)this;
  v17 = 0LL;
  v16 = 0;
  v18 = 0LL;
  v3 = *(int (__fastcall **)(SC_DISK *, _BYTE *, PVOID *))(v1 + 24);
  P = 0LL;
  *(DEVPROPGUID *)v15 = DEVPKEY_Device_ClassGuid.fmtid;
  if ( v3(this, v15, &P) >= 0 )
  {
    v4 = P;
    *(_OWORD *)((char *)this + 8) = *(_OWORD *)P;
    ExFreePoolWithTag(v4, 0);
  }
  if ( *((_QWORD *)this + 1) == *(_QWORD *)&GUID_DEVCLASS_SMRDISK.Data1
    && *((_QWORD *)this + 2) == *(_QWORD *)GUID_DEVCLASS_SMRDISK.Data4 )
  {
    *((_DWORD *)this + 50) |= 1u;
  }
  v5 = (_QWORD *)((char *)this + 208);
  if ( (*(int (__fastcall **)(SC_DISK *, __int64, _QWORD, _QWORD, char *, int))(*(_QWORD *)this + 16LL))(
         this,
         475228LL,
         0LL,
         0LL,
         (char *)this + 208,
         8) < 0
    || !*v5 )
  {
    result = (*(__int64 (__fastcall **)(SC_DISK *, __int64, _QWORD, _QWORD, int *, int))(*(_QWORD *)this + 16LL))(
               this,
               458912LL,
               0LL,
               0LL,
               &v16,
               40);
    if ( (int)result < 0 )
      return result;
    *v5 = *(_QWORD *)((char *)&v18 + 4);
  }
  result = (*(__int64 (__fastcall **)(SC_DISK *, __int64, _QWORD, _QWORD, char *, int))(*(_QWORD *)this + 16LL))(
             this,
             458752LL,
             0LL,
             0LL,
             (char *)this + 216,
             24);
  if ( (int)result >= 0 )
  {
    if ( *((_DWORD *)this + 59) )
    {
      if ( (unsigned int)Feature_3065405755__private_IsEnabledDeviceUsageNoInline() && *((_DWORD *)this + 59) < 0x200u )
      {
        return 3221225492LL;
      }
      else
      {
        _BitScanReverse(&v7, *((_DWORD *)this + 59));
        LODWORD(P) = 0;
        *((_DWORD *)this + 60) = v7;
        *((_QWORD *)this + 31) = *v5 >> *((_DWORD *)this + 60);
        *(_QWORD *)v15 = 0LL;
        *(_DWORD *)&v15[8] = 0;
        if ( (*(int (__fastcall **)(SC_DISK *, __int64, PVOID *))(*(_QWORD *)this + 32LL))(this, 6LL, &P) >= 0 )
        {
          v8 = (unsigned int)P;
          *(_QWORD *)v15 = 6LL;
          Pool2 = (_DWORD *)ExAllocatePool2(64LL, (unsigned int)P, 1833984851LL);
          if ( Pool2 )
          {
            while ( 1 )
            {
              v10 = (*(__int64 (__fastcall **)(SC_DISK *, __int64, _BYTE *, __int64, _DWORD *, unsigned int))(*(_QWORD *)this + 16LL))(
                      this,
                      2954240LL,
                      v15,
                      12LL,
                      Pool2,
                      v8);
              v11 = v10;
              if ( ((v10 + 0x80000000) & 0x80000000) == 0 && v10 != -2147483643 )
                break;
              if ( Pool2[1] <= v8 )
              {
                Pool2[1] = v8;
                v11 = (*(__int64 (__fastcall **)(SC_DISK *, __int64, _DWORD *))(*(_QWORD *)this + 40LL))(
                        this,
                        6LL,
                        Pool2);
                if ( v11 >= 0 )
                  goto LABEL_25;
                break;
              }
              v8 = Pool2[1];
              ExFreePoolWithTag(Pool2, 0);
              Pool2 = (_DWORD *)ExAllocatePool2(64LL, v8, 1833984851LL);
              if ( !Pool2 )
                goto LABEL_26;
            }
            ExFreePoolWithTag(Pool2, 0);
            Pool2 = 0LL;
            if ( v11 < 0 )
              goto LABEL_26;
LABEL_25:
            (*(void (__fastcall **)(SC_DISK *, __int64, _DWORD *))(*(_QWORD *)this + 48LL))(this, 6LL, Pool2);
          }
        }
LABEL_26:
        v12 = *(__int64 (__fastcall **)(SC_DISK *, __int64, _QWORD, _QWORD, _BYTE *, int))(*(_QWORD *)this + 16LL);
        memset(v15, 0, sizeof(v15));
        result = v12(this, 2953348LL, 0LL, 0LL, v15, 40);
        v13 = (struct _GUID *)((char *)this + 272);
        if ( (int)result < 0 )
          return SC_ENV::CreateGuid(v13);
        else
          *v13 = *(struct _GUID *)&v15[20];
      }
    }
    else
    {
      return 3221225635LL;
    }
  }
  return result;
}
