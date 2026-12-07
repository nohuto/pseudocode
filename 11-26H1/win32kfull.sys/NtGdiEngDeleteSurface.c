/*
 * XREFs of NtGdiEngDeleteSurface
 * Callers:
 *     <none>
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 */

__int64 __fastcall NtGdiEngDeleteSurface(HSURF a1)
{
  struct _GRETHREAD *CurrentThread; // rax
  unsigned int v3; // ebx
  __int64 v4; // rcx
  int v5; // edi
  _BYTE v7[32]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v8; // [rsp+40h] [rbp-78h]
  _BYTE v9[96]; // [rsp+50h] [rbp-68h] BYREF

  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v9, CurrentThread);
  SURFREF::SURFREF((SURFREF *)v7, (__int64)a1);
  v3 = 1;
  if ( v8 && (*(_DWORD *)(v8 + 112) & 0x40000) != 0 )
  {
    v4 = *(_QWORD *)(v8 + 144);
    if ( v4 )
    {
      GrepUnsecureVirtualMemory(v4);
      *(_QWORD *)(v8 + 144) = 0LL;
    }
    v5 = 1;
  }
  else
  {
    v5 = 0;
  }
  SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v7);
  if ( !v5 || !EngDeleteSurface(a1) )
  {
    v3 = 0;
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v9);
  return v3;
}
