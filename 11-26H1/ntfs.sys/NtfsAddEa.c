/*
 * XREFs of NtfsAddEa
 * Callers:
 *     NtfsCreateNewFile
 *     NtfsOverwriteAttr
 * Callees:
 *     NtfsBuildEaList
 *     NtfsEffectiveMode
 *     NtfsRaiseStatusInternal
 *     NtfsReplaceFileEas
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsAddEa(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _FILE_FULL_EA_INFORMATION *a4,
        ULONG EaLength,
        IO_STATUS_BLOCK *a6)
{
  char v10; // r9
  NTSTATUS v11; // eax
  int v12; // ebx
  ULONG_PTR *p_Information; // r15
  KPROCESSOR_MODE v14; // al
  signed int v15; // eax
  int v16; // ebx
  ULONG v17; // [rsp+40h] [rbp-38h] BYREF
  int v18; // [rsp+44h] [rbp-34h] BYREF
  _QWORD v19[2]; // [rsp+48h] [rbp-30h] BYREF
  PVOID P; // [rsp+58h] [rbp-20h]

  v19[0] = 0LL;
  v17 = 0;
  v10 = 0;
  v18 = 0;
  v19[1] = 0LL;
  P = 0LL;
  if ( a4 )
  {
    v11 = IoCheckEaBufferValidity(a4, EaLength, &v17);
    v12 = v11;
    p_Information = &a6->Information;
    if ( v11 < 0 )
    {
      *p_Information = v17;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v11 < 0xFFFFFFED
        && v11 != STATUS_MORE_PROCESSING_REQUIRED
        && v11 != STATUS_END_OF_FILE
        && (unsigned int)(v11 + 2147483643) > 1
        && v11 != STATUS_CANT_WAIT )
      {
        NtfsStatusTraceAndDebugInternal(a1, v11, 0xA42CBu);
      }
      NtfsRaiseStatusInternal(a1, v12, 0, 0, 672459LL);
    }
    v14 = NtfsEffectiveMode(*(PIRP *)(a1 + 112));
    v15 = NtfsBuildEaList(a1, a2, v19, (__int64)a4, v14 == 0, p_Information, &v18);
    v16 = v15;
    if ( v15 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v15 < 0xFFFFFFED
        && v15 != -1073741802
        && v15 != -1073741807
        && (unsigned int)(v15 + 2147483643) > 1
        && v15 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v15, 0xA42DCu);
      }
      NtfsRaiseStatusInternal(a1, v16, 0, 0, 672476LL);
    }
    v10 = v18;
    if ( (v18 & 4) != 0 && (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000047C, 0xA42E7u);
      }
      NtfsRaiseStatusInternal(a1, -1073740676, 0, 0, 672487LL);
    }
  }
  NtfsReplaceFileEas((_DWORD *)a1, a3, (int *)v19, v10);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
}
