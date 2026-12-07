/*
 * XREFs of PnpCheckDeviceIdsChanged
 * Callers:
 *     PipProcessStartPhase3
 *     PiProcessNewDeviceNode
 * Callees:
 *     _CmGetDeviceRegProp
 *     _CmOpenDeviceRegKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlCompareUnicodeStrings
 *     ZwClose
 */

__int64 __fastcall PnpCheckDeviceIdsChanged(__int64 a1, void *a2, const WCHAR *a3, int a4, char a5, _BYTE *a6)
{
  _BYTE *v6; // rsi
  bool v7; // cf
  HANDLE v9; // r14
  int v10; // r12d
  wchar_t *Pool2; // r15
  int DeviceRegProp; // ebx
  const WCHAR *i; // r14
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r12
  SIZE_T v18; // r13
  bool v19; // zf
  int v21; // [rsp+40h] [rbp-10h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-8h] BYREF
  SIZE_T NumberOfBytes; // [rsp+98h] [rbp+48h] BYREF
  int v24; // [rsp+A8h] [rbp+58h]

  v24 = a4;
  v6 = a6;
  v7 = a5 != 0;
  a5 = -a5;
  v9 = a2;
  LODWORD(NumberOfBytes) = 0;
  v10 = -v7;
  v21 = 0;
  Handle = 0LL;
  *a6 = 0;
  if ( !a2 )
  {
    DeviceRegProp = CmOpenDeviceRegKey(
                      *(_QWORD **)&PiPnpRtlCtx,
                      *(const wchar_t **)(a1 + 48),
                      16,
                      0,
                      983103,
                      0,
                      (__int64)&Handle,
                      0LL);
    if ( DeviceRegProp < 0 )
    {
      goto LABEL_24;
    }
    v9 = Handle;
  }
  LODWORD(NumberOfBytes) = 512;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'uspP');
  if ( Pool2 )
  {
    DeviceRegProp = CmGetDeviceRegProp(
                      *(__int64 *)&PiPnpRtlCtx,
                      *(const wchar_t **)(a1 + 48),
                      v9,
                      v10 + 3,
                      &v21,
                      Pool2,
                      (unsigned int *)&NumberOfBytes,
                      0);
    if ( DeviceRegProp != -1073741789 )
    {
      goto LABEL_4;
    }
    ExFreePoolWithTag(Pool2, 0);
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'uspP');
    if ( Pool2 )
    {
      DeviceRegProp = CmGetDeviceRegProp(
                        *(__int64 *)&PiPnpRtlCtx,
                        *(const wchar_t **)(a1 + 48),
                        v9,
                        v10 + 3,
                        &v21,
                        Pool2,
                        (unsigned int *)&NumberOfBytes,
                        0);
LABEL_4:
      if ( DeviceRegProp < 0 )
      {
        if ( DeviceRegProp != -1073741275 )
        {
          goto LABEL_23;
        }
        DeviceRegProp = 0;
        v19 = a3 == 0LL;
      }
      else
      {
        if ( v21 != 7 )
        {
          DeviceRegProp = -1073741823;
          goto LABEL_23;
        }
        if ( !a3 || v24 != (_DWORD)NumberOfBytes )
        {
          goto LABEL_35;
        }
        for ( i = Pool2; *a3 && *i; i += v17 )
        {
          v15 = -1LL;
          do
          {
            ++v15;
          }
          while ( a3[v15] );
          v16 = -1LL;
          do
          {
            ++v16;
          }
          while ( i[v16] );
          if ( (_DWORD)v15 != (_DWORD)v16
            || (v17 = (unsigned int)(v16 + 1),
                v18 = (unsigned int)(v15 + 1),
                RtlCompareUnicodeStrings(a3, v18, i, (unsigned int)v17, 1u)) )
          {
            *v6 = 1;
            break;
          }
          a3 += v18;
        }
        if ( *v6 )
        {
          goto LABEL_23;
        }
        if ( *a3 )
        {
          goto LABEL_35;
        }
        v19 = *i == 0;
      }
      if ( v19 )
      {
LABEL_23:
        ExFreePoolWithTag(Pool2, 0);
        goto LABEL_24;
      }
LABEL_35:
      *v6 = 1;
      goto LABEL_23;
    }
  }
  DeviceRegProp = -1073741670;
LABEL_24:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)DeviceRegProp;
}
