/*
 * XREFs of NvmeAdapterAddSubsystemPortMiniport
 * Callers:
 *     StorPortNvmeofExtendedFunction
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qjzshsssst_EtwWriteTransfer
 *     memset_0
 *     NvmeAdapterCreateSubsystemPort
 *     NvmeAdapterGetHostGateway
 *     NvmeAdapterHostGatewayAcquireRundown
 *     NvmeAdapterIsSubsystemPortPresent
 */

__int64 __fastcall NvmeAdapterAddSubsystemPortMiniport(__int64 a1, __int64 a2, const char **a3)
{
  int v6; // ebx
  _OWORD *v7; // rax
  __int64 v8; // rdx
  char *v9; // rcx
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  _QWORD *HostGateway; // rax
  __int64 v18; // rsi
  __int64 v19; // rax
  const char *v20; // rdi
  _QWORD *v21; // rdx
  _QWORD *v22; // rax
  const char *v23; // r8
  const char *v25; // [rsp+70h] [rbp-158h] BYREF
  char v26[256]; // [rsp+80h] [rbp-148h] BYREF

  memset_0(v26, 0, sizeof(v26));
  if ( KeGetCurrentIrql() )
  {
    return (unsigned int)-1056964600;
  }
  if ( (*(_BYTE *)(a1 + 144) & 1) == 0 )
  {
    return (unsigned int)-1073741637;
  }
  if ( *(_WORD *)a2 != 1 || *(_WORD *)(a2 + 2) < 0x240u || (*(_BYTE *)(a2 + 4) & 6) == 6 )
  {
    return (unsigned int)-1073741811;
  }
  v7 = (_OWORD *)(a2 + 28);
  if ( !*(_BYTE *)(a2 + 28) )
  {
    if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
    {
      strcpy(v26, "nqn.2014-08.org.nvmexpress.discovery");
      goto LABEL_14;
    }
    return (unsigned int)-1073741811;
  }
  v8 = 2LL;
  v9 = v26;
  do
  {
    v10 = v7[1];
    *(_OWORD *)v9 = *v7;
    v11 = v7[2];
    *((_OWORD *)v9 + 1) = v10;
    v12 = v7[3];
    *((_OWORD *)v9 + 2) = v11;
    v13 = v7[4];
    *((_OWORD *)v9 + 3) = v12;
    v14 = v7[5];
    *((_OWORD *)v9 + 4) = v13;
    v15 = v7[6];
    *((_OWORD *)v9 + 5) = v14;
    v16 = v7[7];
    v7 += 8;
    *((_OWORD *)v9 + 6) = v15;
    v9 += 128;
    *((_OWORD *)v9 - 1) = v16;
    --v8;
  }
  while ( v8 );
LABEL_14:
  HostGateway = NvmeAdapterGetHostGateway(a1, *(_QWORD **)(a2 + 8));
  v18 = (__int64)HostGateway;
  if ( HostGateway )
  {
    v6 = NvmeAdapterHostGatewayAcquireRundown((__int64)HostGateway);
    if ( v6 >= 0 )
    {
      v25 = NvmeAdapterIsSubsystemPortPresent(
              v18,
              v26,
              *(_WORD *)(a2 + 24),
              (const char *)(a2 + 284),
              (char *)(a2 + 540));
      if ( v25 )
      {
        v6 = -1073741771;
      }
      else
      {
        v6 = NvmeAdapterCreateSubsystemPort(
               v18,
               v26,
               (_OWORD *)(a2 + 284),
               (_OWORD *)(a2 + 540),
               *(_WORD *)(a2 + 24),
               0,
               *(_DWORD *)(a2 + 4) & 1,
               (*(_DWORD *)(a2 + 4) & 2) != 0,
               (*(_DWORD *)(a2 + 4) & 4) != 0,
               &v25);
        if ( v6 >= 0 )
        {
          v19 = *(_QWORD *)(a2 + 16);
          v20 = v25;
          *((_QWORD *)v25 + 6) = v19;
          KeEnterCriticalRegion();
          ExAcquireResourceExclusiveLite((PERESOURCE)(v18 + 384), 1u);
          v21 = *(_QWORD **)(v18 + 368);
          v22 = v20 + 8;
          if ( *v21 != v18 + 360 )
          {
            __fastfail(3u);
          }
          *v22 = v18 + 360;
          *((_QWORD *)v20 + 2) = v21;
          *v21 = v22;
          *(_QWORD *)(v18 + 368) = v22;
          ++*(_DWORD *)(v18 + 376);
          ExReleaseResourceLite((PERESOURCE)(v18 + 384));
          KeLeaveCriticalRegion();
          if ( (byte_1401784BA & 2) != 0 )
          {
            v23 = "IO";
            if ( (v20[32] & 2) == 0 )
            {
              v23 = "Discovery";
            }
            McTemplateK0qjzshsssst_EtwWriteTransfer(
              (__int64)(v20 + 316),
              (__int64)(v20 + 60),
              (__int64)v23,
              *(_DWORD *)(a1 + 56),
              a1 + 1048,
              *(const wchar_t **)(a1 + 1032),
              (const char *)(v18 + 72),
              *((_WORD *)v20 + 2),
              v20 + 60,
              v20 + 316,
              v20 + 572,
              v23,
              0);
          }
          *a3 = v20;
        }
      }
      ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v18 + 56));
    }
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)v6;
}
