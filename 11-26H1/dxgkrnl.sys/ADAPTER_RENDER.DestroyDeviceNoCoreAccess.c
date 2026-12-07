/*
 * XREFs of ?DestroyDeviceNoCoreAccess@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 * Callers:
 *     ?CreateCddDevice@SESSION_ADAPTER@@AEAAJPEAVDXGADAPTER@@PEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DestroyDevice@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     __security_check_cookie
 */

void __fastcall ADAPTER_RENDER::DestroyDeviceNoCoreAccess(ADAPTER_RENDER *this, struct DXGDEVICE *a2)
{
  struct DXGADAPTER *v4; // rdx
  const char *v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  _BYTE v8[8]; // [rsp+20h] [rbp-79h] BYREF
  __int64 v9; // [rsp+28h] [rbp-71h]
  char v10; // [rsp+30h] [rbp-69h]
  PERESOURCE *v11; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v12[64]; // [rsp+48h] [rbp-51h] BYREF
  _BYTE v13[64]; // [rsp+88h] [rbp-11h] BYREF
  struct DXGDEVICE *v14; // [rsp+C8h] [rbp+2Fh]
  char v15; // [rsp+D0h] [rbp+37h]

  v9 = *((_QWORD *)this + 2);
  v10 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v8);
  COREACCESS::COREACCESS((COREACCESS *)v12, *(struct DXGADAPTER *const *)(*((_QWORD *)a2 + 2) + 16LL));
  v4 = (struct DXGADAPTER *)*((_QWORD *)a2 + 237);
  if ( !v4 )
  {
    v4 = *(struct DXGADAPTER **)(*((_QWORD *)a2 + 2) + 16LL);
  }
  COREACCESS::COREACCESS((COREACCESS *)v13, v4);
  v6 = *((_QWORD *)a2 + 2);
  v7 = *((_QWORD *)a2 + 237);
  v14 = a2;
  if ( v7 == *(_QWORD *)(v6 + 16) || (v15 = 1, !v7) )
  {
    v15 = 0;
  }
  COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v11, v5);
  if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 200LL) != 4 )
  {
    ADAPTER_RENDER::DestroyDevice((DXGADAPTER **)this, a2, &v11);
  }
  COREACCESS::~COREACCESS((COREACCESS *)v13);
  COREACCESS::~COREACCESS((COREACCESS *)v12);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v8);
}
