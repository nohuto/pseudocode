/*
 * XREFs of NtfsAddEa @ 0x14021645C
 * Callers:
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     NtfsOverwriteAttr @ 0x140295930 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsEffectiveMode @ 0x1401ADCD0 (NtfsEffectiveMode.c)
 *     NtfsReplaceFileEas @ 0x14021667C (NtfsReplaceFileEas.c)
 *     NtfsBuildEaList @ 0x140216E80 (NtfsBuildEaList.c)
 */

void __fastcall NtfsAddEa(__int64 a1, int a2, __int64 a3, _FILE_FULL_EA_INFORMATION *a4, ULONG EaLength, __int64 a6)
{
  int v6; // esi
  NTSTATUS v10; // eax
  unsigned __int32 v11; // ebx
  _QWORD *v12; // r15
  KPROCESSOR_MODE v13; // al
  signed int v14; // eax
  unsigned int v15; // ebx
  ULONG v16; // [rsp+40h] [rbp-38h] BYREF
  int v17; // [rsp+44h] [rbp-34h] BYREF
  _QWORD v18[2]; // [rsp+48h] [rbp-30h] BYREF
  PVOID P; // [rsp+58h] [rbp-20h]

  v6 = (int)a4;
  v18[0] = 0LL;
  v16 = 0;
  v17 = 0;
  v18[1] = 0LL;
  P = 0LL;
  if ( a4 )
  {
    v10 = IoCheckEaBufferValidity(a4, EaLength, &v16);
    v11 = v10;
    v12 = (_QWORD *)(a6 + 8);
    if ( v10 < 0 )
    {
      *v12 = v16;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v10 < 0xFFFFFFED
        && v10 != -1073741802
        && v10 != -1073741807
        && (unsigned int)(v10 + 2147483643) > 1
        && v10 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v10, 0xA42CBu);
      }
      NtfsRaiseStatusInternal(a1, v11, 0LL, 0LL, 672459LL);
    }
    v13 = NtfsEffectiveMode(*(_QWORD *)(a1 + 112));
    v14 = NtfsBuildEaList(a1, a2, (unsigned int)v18, v6, v13 == 0, (__int64)v12, (__int64)&v17);
    v15 = v14;
    if ( v14 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v14 < 0xFFFFFFED
        && v14 != -1073741802
        && v14 != -1073741807
        && (unsigned int)(v14 + 2147483643) > 1
        && v14 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v14, 0xA42DCu);
      }
      NtfsRaiseStatusInternal(a1, v15, 0LL, 0LL, 672476LL);
    }
    if ( (v17 & 4) != 0 && (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000047C, 0xA42E7u);
      NtfsRaiseStatusInternal(a1, 3221226620LL, 0LL, 0LL, 672487LL);
    }
  }
  NtfsReplaceFileEas(a1, a3);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
