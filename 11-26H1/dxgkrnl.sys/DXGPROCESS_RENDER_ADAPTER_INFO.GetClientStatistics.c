/*
 * XREFs of ?GetClientStatistics@DXGPROCESS_RENDER_ADAPTER_INFO@@QEAAPEAUDXG_CLIENT_STATISTICS@@W4_D3DKMT_CLIENTHINT@@@Z
 * Callers:
 *     ??0DXGCONTEXT@@QEAA@PEAVDXGDEVICE@@IIU_D3DDDI_CREATECONTEXTFLAGS@@W4_D3DKMT_CLIENTHINT@@E@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

struct DXG_CLIENT_STATISTICS *__fastcall DXGPROCESS_RENDER_ADAPTER_INFO::GetClientStatistics(
        DXGPROCESS_RENDER_ADAPTER_INFO *this,
        enum _D3DKMT_CLIENTHINT a2)
{
  unsigned __int64 *v3; // rbp
  char *v5; // rsi
  char *i; // rbx
  char *v8; // rax
  char **v9; // rax

  v3 = (unsigned __int64 *)((char *)this + 112);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  v5 = (char *)this + 136;
  *((_QWORD *)this + 15) = KeGetCurrentThread();
  for ( i = (char *)*((_QWORD *)this + 17); i != v5; i = *(char **)i )
  {
    if ( *((_DWORD *)i + 4) == a2 )
    {
      goto LABEL_4;
    }
  }
  v8 = (char *)operator new(0x20uLL, 0x4B677844u, POOL_FLAG_PAGED);
  i = v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = 0LL;
    *((_QWORD *)v8 + 1) = 0LL;
    *((_DWORD *)v8 + 5) = 0;
    *((_DWORD *)v8 + 4) = a2;
    *((_QWORD *)v8 + 3) = 0LL;
    v9 = (char **)*((_QWORD *)this + 18);
    if ( *v9 != v5 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)i = v5;
    *((_QWORD *)i + 1) = v9;
    *v9 = i;
    *((_QWORD *)this + 18) = i;
  }
  else
  {
    i = 0LL;
  }
LABEL_4:
  *((_QWORD *)this + 15) = 0LL;
  ExReleasePushLockExclusiveEx(v3, 0);
  KeLeaveCriticalRegion();
  return (struct DXG_CLIENT_STATISTICS *)i;
}
