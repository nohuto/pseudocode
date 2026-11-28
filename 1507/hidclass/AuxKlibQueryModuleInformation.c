/*
 * XREFs of AuxKlibQueryModuleInformation @ 0x1C0026D00
 * Callers:
 *     GetImageBase @ 0x1C000F088 (GetImageBase.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0007760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0007900 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS __stdcall AuxKlibQueryModuleInformation(PULONG BufferSize, ULONG ElementSize, PVOID QueryInfo)
{
  NTSTATUS result; // eax
  unsigned int v6; // edi
  unsigned int *PoolWithQuotaTag; // rbx
  ULONG i; // r8d
  NTSTATUS v9; // eax
  NTSTATUS v10; // esi
  ULONG v11; // r8d
  char *v12; // rdx
  __int64 v13; // rcx
  _OWORD *v14; // rdx
  unsigned int *v15; // rax
  __int64 v16; // rcx
  ULONG ReturnLength; // [rsp+20h] [rbp-178h] BYREF
  unsigned int *v18; // [rsp+28h] [rbp-170h]
  _BYTE SystemInformation[304]; // [rsp+30h] [rbp-168h] BYREF

  if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2) != 1 )
    return -1073741823;
  v6 = 0;
  if ( WPP_MAIN_CB.Dpc.DpcData )
    return ((__int64 (__fastcall *)(PULONG, __int64))WPP_MAIN_CB.Dpc.DpcData)(BufferSize, 272LL);
  result = 0;
  if ( ((unsigned __int8)QueryInfo & 7) != 0 )
    result = -1073741583;
  if ( result >= 0 )
  {
    PoolWithQuotaTag = (unsigned int *)SystemInformation;
    for ( i = 304; ; i = ReturnLength )
    {
      v9 = ZwQuerySystemInformation(SystemModuleInformation, PoolWithQuotaTag, i, &ReturnLength);
      v10 = v9;
      if ( v9 >= 0 )
        break;
      if ( v9 != -1073741820 )
        goto LABEL_21;
      if ( PoolWithQuotaTag != (unsigned int *)SystemInformation )
        ExFreePoolWithTag(PoolWithQuotaTag, 0);
      PoolWithQuotaTag = (unsigned int *)ExAllocatePoolWithQuotaTag(PagedPool, ReturnLength, 0x4B787541u);
      v18 = PoolWithQuotaTag;
      if ( !PoolWithQuotaTag )
        return -1073741670;
    }
    if ( 272 * (unsigned __int64)*PoolWithQuotaTag <= 0xFFFFFFFF )
    {
      v11 = 272 * *PoolWithQuotaTag;
      if ( QueryInfo )
      {
        if ( *BufferSize >= v11 )
        {
          while ( v6 < *PoolWithQuotaTag )
          {
            v12 = (char *)QueryInfo + 272 * v6;
            v13 = 74LL * v6;
            *(_QWORD *)v12 = *(_QWORD *)&PoolWithQuotaTag[v13 + 6];
            *((_DWORD *)v12 + 2) = PoolWithQuotaTag[v13 + 8];
            *((_WORD *)v12 + 6) = HIWORD(PoolWithQuotaTag[v13 + 11]);
            v14 = v12 + 14;
            v15 = &PoolWithQuotaTag[v13 + 12];
            v16 = 2LL;
            do
            {
              *v14 = *(_OWORD *)v15;
              v14[1] = *((_OWORD *)v15 + 1);
              v14[2] = *((_OWORD *)v15 + 2);
              v14[3] = *((_OWORD *)v15 + 3);
              v14[4] = *((_OWORD *)v15 + 4);
              v14[5] = *((_OWORD *)v15 + 5);
              v14[6] = *((_OWORD *)v15 + 6);
              v14 += 8;
              *(v14 - 1) = *((_OWORD *)v15 + 7);
              v15 += 32;
              --v16;
            }
            while ( v16 );
            ++v6;
          }
        }
        else
        {
          v10 = -1073741789;
        }
      }
      *BufferSize = v11;
    }
    else
    {
      v10 = -1073741675;
    }
LABEL_21:
    if ( PoolWithQuotaTag != (unsigned int *)SystemInformation )
      ExFreePoolWithTag(PoolWithQuotaTag, 0);
    return v10;
  }
  return result;
}
