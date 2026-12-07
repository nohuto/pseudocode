/*
 * XREFs of DxgkOpenBundleObjectNtHandleFromName
 * Callers:
 *     <none>
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkOpenBundleObjectNtHandleFromName(char *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v9; // [rsp+20h] [rbp-58h]
  int v10; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h]
  char v12; // [rsp+50h] [rbp-28h]
  __int128 Destination; // [rsp+58h] [rbp-20h] BYREF
  __int64 v14; // [rsp+68h] [rbp-10h]
  __int64 Sourcea; // [rsp+88h] [rbp+10h] BYREF

  v10 = -1;
  v11 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v12 = 1;
    v10 = 2205;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2205);
    }
  }
  else
  {
    v12 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v10, 2205);
  Destination = 0LL;
  v14 = 0LL;
  RtlCopyFromUser(&Destination, Source, 0x18uLL);
  Sourcea = 0LL;
  LODWORD(v9) = Destination;
  LOBYTE(v4) = 1;
  v5 = ObOpenObjectByName(
         *((__int64 *)&Destination + 1),
         (__int64)g_pDxgkSharedBundleObjectType,
         v4,
         0LL,
         v9,
         0LL,
         (__int64)&Sourcea);
  if ( v5 >= 0 )
  {
    RtlCopyToUser(Source + 16, &Sourcea, 8uLL);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v10);
  if ( v12 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v10);
  }
  return (unsigned int)v5;
}
