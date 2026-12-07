/*
 * XREFs of ?NotifyDxgProcessDestroyed@ADAPTER_RENDER@@QEAAXPEAVDXGPROCESS@@@Z
 * Callers:
 *     ?DestroyProcessCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

void __fastcall ADAPTER_RENDER::NotifyDxgProcessDestroyed(struct DXGADAPTER *const *this, struct DXGPROCESS *a2)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  _BYTE v8[144]; // [rsp+20h] [rbp-B8h] BYREF

  if ( (*((_DWORD *)a2 + 102) & 0x40) != 0 )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v8, this[2], 0LL);
    if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v8, 0LL) >= 0 )
    {
      v4 = (_QWORD *)*((_QWORD *)this + 234);
      if ( v4 )
      {
        DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v4 + 5));
        v5 = (_QWORD *)v4[13];
        while ( v5 != v4 + 13 )
        {
          v6 = v5;
          v7 = v5 - 15;
          v5 = (_QWORD *)*v5;
          if ( (struct DXGPROCESS *)*(v6 - 4) == a2 )
          {
            (*(void (__fastcall **)(_QWORD *))(*v7 + 8LL))(v7);
          }
        }
        v4[6] = 0LL;
        ExReleasePushLockExclusiveEx(v4 + 5, 0);
        KeLeaveCriticalRegion();
      }
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v8);
  }
}
