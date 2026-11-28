/*
 * XREFs of ?s_RunNested@ComTaskPool@Internal@Windows@@CA_NW4TaskApartment@23@W4TaskOptions@23@@Z @ 0x18029B4D0
 * Callers:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007C468 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 * Callees:
 *     ?s_GetTaskPoolThreadData@ComTaskPool@Internal@Windows@@CAPEAUSTaskPoolThreadData@123@XZ @ 0x18029B49C (-s_GetTaskPoolThreadData@ComTaskPool@Internal@Windows@@CAPEAUSTaskPoolThreadData@123@XZ.c)
 */

char __fastcall Windows::Internal::ComTaskPool::s_RunNested(int a1, unsigned __int8 a2)
{
  struct Windows::Internal::ComTaskPool::STaskPoolThreadData *TaskPoolThreadData; // rax
  char v5; // r8
  int v6; // r9d

  TaskPoolThreadData = Windows::Internal::ComTaskPool::s_GetTaskPoolThreadData();
  v5 = 0;
  if ( TaskPoolThreadData )
    v6 = *(_DWORD *)TaskPoolThreadData;
  else
    v6 = 0x7FFFFFFF;
  if ( v6 != 0x7FFFFFFF
    && ((v6 - 1) & 0x800000) != 0
    && (a1 == (v6 - 1) >> 24 || a1 == 3)
    && ((a2 ^ (unsigned __int8)(v6 - 1)) & 9) == 0 )
  {
    return 1;
  }
  return v5;
}
