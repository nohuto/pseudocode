/*
 * XREFs of ?UnlinkAndDestroyComponent@CoreWindowProp@@IEAAXPEAUComponent@1@0@Z
 * Callers:
 *     ?Delete@CoreWindowProp@@UEAAXXZ
 *     ?RemoveComponentInternal@CoreWindowProp@@KAJPEAUtagWND@@0@Z
 * Callees:
 *     ??$GetProp@VCoreWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCoreWindowProp@@@Z
 */

void __fastcall CoreWindowProp::UnlinkAndDestroyComponent(
        CoreWindowProp *this,
        struct CoreWindowProp::Component *a2,
        struct CoreWindowProp::Component *a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 v7; // rcx
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v4 = *(_QWORD *)a2;
    if ( a3 )
    {
      *(_QWORD *)a3 = v4;
    }
    else
    {
      *((_QWORD *)this + 5) = v4;
    }
    v7 = *((_QWORD *)a2 + 1);
    v8 = 0LL;
    if ( (unsigned int)CWindowProp::GetProp<CoreWindowProp>(v7, &v8, (__int64)a3, a4) )
    {
      *(_QWORD *)(v8 + 32) = 0LL;
    }
    *((_QWORD *)a2 + 1) = 0LL;
    --*((_DWORD *)this + 12);
    Win32FreePool(a2);
  }
}
