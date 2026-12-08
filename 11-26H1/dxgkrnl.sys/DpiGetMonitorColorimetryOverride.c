/*
 * XREFs of DpiGetMonitorColorimetryOverride
 * Callers:
 *     ?GetDriverColorimetryOverride@KernelDriver@@UEBAJAEAU_DXGK_COLORIMETRY@@@Z
 * Callees:
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     DpiFdoGetChildDescriptor
 *     DpiFdoValidateDxgkColorimetry
 */

__int64 __fastcall DpiGetMonitorColorimetryOverride(__int64 a1, unsigned int a2, struct _DXGK_COLORIMETRY *a3)
{
  _QWORD *ChildDescriptor; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // rsi
  DXGK_STANDARD_COLORIMETRY_FLAGS v12; // eax
  DXGADAPTER *v13; // rcx
  int v14; // eax
  struct _DXGKARG_QUERYADAPTERINFO v15; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v16; // [rsp+80h] [rbp+28h] BYREF

  ChildDescriptor = DpiFdoGetChildDescriptor(*(_QWORD *)(a1 + 64), a2);
  if ( !ChildDescriptor )
  {
    return 3221225485LL;
  }
  *(_OWORD *)&a3->RedPoint.cx = 0LL;
  v9 = -1071841279;
  *(_OWORD *)&a3->BluePoint.cx = 0LL;
  *(_OWORD *)&a3->MinLuminance = 0LL;
  a3->StandardColorimetryFlags.Value = 0;
  v10 = ChildDescriptor[13];
  if ( !v10 )
  {
    if ( !*((_BYTE *)ChildDescriptor + 65) )
    {
      return v9;
    }
    if ( *(int *)(v6 + 4048) < 8704 )
    {
      return v9;
    }
    v13 = *(DXGADAPTER **)(v6 + 4032);
    v15.pInputData = &v16;
    v16 = a2;
    *(_QWORD *)&v15.Type = 19LL;
    *(_QWORD *)&v15.InputDataSize = 4LL;
    *(_QWORD *)&v15.Flags.0 = 0LL;
    HIDWORD(v15.hKmdProcessHandle) = 0;
    v15.OutputDataSize = 52;
    v15.pOutputData = a3;
    if ( (int)DXGADAPTER::DdiQueryAdapterInfo(v13, &v15, v7) >= 0 )
    {
      v14 = DpiFdoValidateDxgkColorimetry((unsigned int *)&a3->RedPoint, a2);
      v9 = v14;
      if ( v14 >= 0 && v14 != 279 )
      {
        return v9;
      }
    }
    v12.Value = 0;
    *(_OWORD *)&a3->RedPoint.cx = 0LL;
    v9 = -1071841279;
    *(_OWORD *)&a3->BluePoint.cx = 0LL;
    *(_OWORD *)&a3->MinLuminance = 0LL;
    goto LABEL_12;
  }
  v11 = v10 + 68;
  if ( RtlCompareMemory(a3, (const void *)(v10 + 68), 0x34uLL) != 52 )
  {
    v9 = 0;
    *(_OWORD *)&a3->RedPoint.cx = *(_OWORD *)v11;
    *(_OWORD *)&a3->BluePoint.cx = *(_OWORD *)(v11 + 16);
    *(_OWORD *)&a3->MinLuminance = *(_OWORD *)(v11 + 32);
    v12.0 = *(struct _DXGK_STANDARD_COLORIMETRY_FLAGS::$EB80654863EB95CBD7331D8F81564556 *)(v11 + 48);
LABEL_12:
    a3->StandardColorimetryFlags = v12;
  }
  return v9;
}
