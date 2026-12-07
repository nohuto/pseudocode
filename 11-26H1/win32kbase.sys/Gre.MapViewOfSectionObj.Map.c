/*
 * XREFs of ?Map@MapViewOfSectionObj@Gre@@QEAA_NPEAXW4MapKind@12@_KPEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     ?AllocateKernelSection@@YAJKKPEAPEAX@Z
 *     ?AllocateSharedSection@@YAJKPEAPEAX00@Z
 * Callees:
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     _guard_dispatch_icall
 *     UMPDGetThreadClientPID
 */

char __fastcall Gre::MapViewOfSectionObj::Map(__int64 a1, void *a2, int a3, __int64 a4, PLARGE_INTEGER SectionOffset)
{
  PLARGE_INTEGER v9; // r14
  __int64 CurrentProcess; // rax
  int v11; // eax
  int v12; // ebx
  char result; // al
  int (*v14)(void); // rax
  __int64 v15; // rcx
  int (*v16)(void); // rax
  __int64 v17; // rcx
  unsigned int (*v18)(void); // rax
  __int64 v19; // rcx
  __int64 (__fastcall *v20)(void *, __int64, _QWORD, _QWORD, LONGLONG *, ULONG_PTR *, int, int, int, __int64); // rax
  struct _GRETHREAD *CurrentThread; // rax
  signed int v22; // eax
  __int64 v23; // [rsp+38h] [rbp-38h]
  __int64 v24; // [rsp+40h] [rbp-30h]
  __int64 v25; // [rsp+48h] [rbp-28h]
  LONGLONG QuadPart; // [rsp+60h] [rbp-10h] BYREF
  PEPROCESS Process; // [rsp+68h] [rbp-8h] BYREF
  ULONG_PTR ViewSize; // [rsp+A0h] [rbp+30h] BYREF

  if ( *(_DWORD *)(a1 + 32) != 6 )
  {
    return 0;
  }
  v9 = SectionOffset;
  ViewSize = 0LL;
  QuadPart = SectionOffset->QuadPart;
  switch ( a3 )
  {
    case 0:
      CurrentProcess = PsGetCurrentProcess(a1, 0LL);
      LODWORD(v25) = 2;
      goto LABEL_5;
    case 1:
      CurrentProcess = PsGetCurrentProcess(a1, (unsigned int)(a3 - 1));
      LODWORD(v25) = 4;
LABEL_5:
      LODWORD(v24) = 0x400000;
      LODWORD(v23) = 2;
      v11 = MmMapViewOfSection(
              (__int64)a2,
              CurrentProcess,
              a1 + 16,
              0LL,
              a4,
              (__int64)&QuadPart,
              (__int64)&ViewSize,
              v23,
              v24,
              v25);
LABEL_6:
      v12 = v11;
      break;
    case 2:
      CurrentThread = GreGetCurrentThread();
      v22 = (unsigned int)UMPDGetThreadClientPID((__int64)CurrentThread);
      Process = 0LL;
      if ( PsLookupProcessByProcessId((HANDLE)v22, &Process) < 0 )
      {
        return 0;
      }
      LODWORD(v25) = 4;
      LODWORD(v24) = 0x400000;
      LODWORD(v23) = 2;
      v12 = MmMapViewOfSection(
              (__int64)a2,
              (__int64)Process,
              a1 + 16,
              0LL,
              a4,
              (__int64)&QuadPart,
              (__int64)&ViewSize,
              v23,
              v24,
              v25);
      ObfDereferenceObject(Process);
      break;
    case 3:
    case 4:
      v11 = MmMapViewInSessionSpaceEx(a2, (PVOID *)(a1 + 16), &ViewSize, SectionOffset, 0LL);
      goto LABEL_6;
    case 5:
      v14 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 24) + 1408LL);
      if ( !v14 )
      {
        return 0;
      }
      if ( v14() < 0 )
      {
        return 0;
      }
      v16 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v15) + 24) + 1440LL);
      if ( !v16 || v16() < 0 )
      {
        return 0;
      }
      v18 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v17) + 24) + 1416LL);
      if ( !v18 || !v18() )
      {
        goto LABEL_8;
      }
      v20 = *(__int64 (__fastcall **)(void *, __int64, _QWORD, _QWORD, LONGLONG *, ULONG_PTR *, int, int, int, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v19) + 24) + 1448LL);
      if ( v20 )
      {
        v11 = v20(a2, a1 + 16, 0LL, 0LL, &QuadPart, &ViewSize, 2, 0x400000, 2, a1);
        goto LABEL_6;
      }
      v12 = -1073741637;
      break;
    default:
      return 0;
  }
  if ( v12 >= 0 )
  {
LABEL_8:
    *(_QWORD *)(a1 + 8) = v9->QuadPart - QuadPart;
    *(_QWORD *)(a1 + 24) = ViewSize;
    result = 1;
    *(_DWORD *)(a1 + 32) = a3;
    return result;
  }
  return 0;
}
