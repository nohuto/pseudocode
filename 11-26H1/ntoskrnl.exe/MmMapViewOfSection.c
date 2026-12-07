/*
 * XREFs of MmMapViewOfSection
 * Callers:
 *     DifMmMapViewOfSectionWrapper
 *     EtwpCoverageEnsureUserModeView
 *     MmCreatePeb
 *     MmMapApiSetView
 *     NtCreateIoRing
 *     NtGetNlsSectionPtr
 *     NtInitializeNlsFiles
 *     NtMapCMFModule
 *     PspMapSiloSharedDataView
 *     PspSchedulerSharedDataRegionCreate
 * Callees:
 *     memset_0
 *     MiMapViewOfSection
 *     MiSectionControlArea
 */

__int64 __fastcall MmMapViewOfSection(
        __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 *a6,
        __int64 *a7,
        int a8,
        int a9,
        int a10)
{
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rax
  __int64 result; // rax
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  _BYTE v23[8]; // [rsp+40h] [rbp-79h] BYREF
  unsigned __int64 v24; // [rsp+48h] [rbp-71h]
  __int64 v25; // [rsp+50h] [rbp-69h]
  __int64 v26; // [rsp+58h] [rbp-61h]
  unsigned int v27; // [rsp+68h] [rbp-51h]
  int v28; // [rsp+6Ch] [rbp-4Dh]
  unsigned int v29; // [rsp+70h] [rbp-49h]
  char PreviousMode; // [rsp+75h] [rbp-44h]
  int v31; // [rsp+78h] [rbp-41h]
  int v32; // [rsp+7Ch] [rbp-3Dh]
  __int64 v33; // [rsp+98h] [rbp-21h]
  _KPROCESS *Process; // [rsp+A0h] [rbp-19h]

  memset_0(v23, 0, 0x80uLL);
  v14 = MiSectionControlArea(a1);
  Process = KeGetCurrentThread()->ApcState.Process;
  v33 = a2;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v29 = a9 & 0x7F;
  if ( v29 > (unsigned __int16)KeNumberNodes )
  {
    return 3221225485LL;
  }
  v15 = *a3;
  v27 = a9 & 0xFFFFFF80;
  v16 = *a7;
  v28 = a10;
  v17 = v31;
  if ( v15 )
  {
    v17 = 1;
  }
  v32 = 0;
  v31 = v17;
  v26 = v16;
  if ( (*(_DWORD *)(v14 + 56) & 0x20) == 0 && v15 )
  {
    v22 = 0x7FFFFFFEFFFFLL;
    if ( (unsigned __int64)(*(_QWORD *)(a2 + 872) - 1LL) < 0x7FFFFFFEFFFFLL )
    {
      v22 = *(_QWORD *)(a2 + 872) - 1LL;
    }
    v24 = v22;
  }
  else
  {
    v18 = 0x7FFFFFFEFFFFLL;
    if ( a4 )
    {
      v21 = 0xFFFFFFFFFFFFFFFFuLL >> a4;
      if ( 0xFFFFFFFFFFFFFFFFuLL >> a4 > 0x7FFFFFFEFFFFLL )
      {
        v21 = 0x7FFFFFFEFFFFLL;
      }
      v18 = v21;
    }
    v19 = *(_QWORD *)(a2 + 872) - 1LL;
    if ( v18 <= v19 )
    {
      v19 = v18;
    }
    v24 = v19;
  }
  v25 = 0x10000LL;
  if ( (*(_DWORD *)(v14 + 56) & 0x420) == 0 )
  {
    if ( (a9 & 0x20000000) != 0 )
    {
      v25 = 0x200000LL;
    }
    else if ( (a9 & 0x40000000) != 0 )
    {
      v25 = 4096LL;
    }
  }
  result = MiMapViewOfSection(a1, (__int64)v23, a3, a5, a6, a8, 1);
  if ( (int)result < 0 )
  {
    if ( *a3 )
    {
      ++dword_140E2F204;
    }
    else
    {
      ++dword_140E2F200;
    }
  }
  else
  {
    *a7 = v26;
    return (unsigned int)result;
  }
  return result;
}
