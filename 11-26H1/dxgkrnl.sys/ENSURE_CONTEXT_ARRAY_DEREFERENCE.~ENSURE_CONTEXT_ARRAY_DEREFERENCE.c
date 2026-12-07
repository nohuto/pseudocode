/*
 * XREFs of ??1ENSURE_CONTEXT_ARRAY_DEREFERENCE@@QEAA@XZ
 * Callers:
 *     ?DxgkSubmitCommandInternal@@YAJPEBU_D3DKMT_SUBMITCOMMAND@@PEAVDXGPROCESS@@@Z
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DestroyContext@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     __security_check_cookie
 */

void __fastcall ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE(
        ENSURE_CONTEXT_ARRAY_DEREFERENCE *this)
{
  __int64 i; // r14
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rax
  struct DXGADAPTER *v6; // rdx
  const char *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  _BYTE v10[8]; // [rsp+20h] [rbp-99h] BYREF
  __int64 v11; // [rsp+28h] [rbp-91h]
  char v12; // [rsp+30h] [rbp-89h]
  _BYTE v13[24]; // [rsp+38h] [rbp-81h] BYREF
  PERESOURCE *v14; // [rsp+50h] [rbp-69h] BYREF
  _BYTE v15[64]; // [rsp+58h] [rbp-61h] BYREF
  _BYTE v16[64]; // [rsp+98h] [rbp-21h] BYREF
  __int64 v17; // [rsp+D8h] [rbp+1Fh]
  char v18; // [rsp+E0h] [rbp+27h]

  if ( *(_QWORD *)this )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 2); i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(*(_QWORD *)this + 8 * i);
      if ( v3 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        v4 = *(_QWORD *)(v3 + 16);
        DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
          (DXGDEVICEACCESSLOCKEXCLUSIVE *)v13,
          (struct DXGDEVICE *)v4);
        v5 = *(_QWORD *)(v3 + 16);
        v12 = 0;
        v11 = *(_QWORD *)(*(_QWORD *)(v5 + 16) + 16LL);
        DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v10);
        COREACCESS::COREACCESS((COREACCESS *)v15, *(struct DXGADAPTER *const *)(*(_QWORD *)(v4 + 16) + 16LL));
        v6 = *(struct DXGADAPTER **)(v4 + 1896);
        if ( !v6 )
        {
          v6 = *(struct DXGADAPTER **)(*(_QWORD *)(v4 + 16) + 16LL);
        }
        COREACCESS::COREACCESS((COREACCESS *)v16, v6);
        v8 = *(_QWORD *)(v4 + 16);
        v9 = *(_QWORD *)(v4 + 1896);
        v17 = v4;
        if ( v9 == *(_QWORD *)(v8 + 16) || (v18 = 1, !v9) )
        {
          v18 = 0;
        }
        COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v14, v7);
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 16) + 16LL) + 200LL) != 4 )
        {
          DXGDEVICE::DestroyContext((DXGDEVICE *)v4, (struct DXGCONTEXT ***)v3, &v14);
        }
        COREACCESS::~COREACCESS((COREACCESS *)v16);
        COREACCESS::~COREACCESS((COREACCESS *)v15);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v10);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v13);
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v4 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v4 + 16), (struct DXGDEVICE *)v4);
        }
      }
    }
  }
}
