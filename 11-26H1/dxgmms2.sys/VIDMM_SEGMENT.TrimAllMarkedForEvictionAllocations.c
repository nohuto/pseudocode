/*
 * XREFs of ?TrimAllMarkedForEvictionAllocations@VIDMM_SEGMENT@@QEAAXXZ
 * Callers:
 *     ?Defragment@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 *     ?MoveResourcesSysCommandHelper@VIDMM_GLOBAL@@QEAAJIW4VIDMM_MOVE_RESOURCES_OPERATION@@I_KW4VIDMM_MOVE_RESOURCES_DEFRAG_STAGE@@11W4VIDMM_DEFRAGMENT_DIRECTION@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall VIDMM_SEGMENT::TrimAllMarkedForEvictionAllocations(VIDMM_SEGMENT *this, __int64 a2, __int64 a3)
{
  _QWORD *i; // rbx
  int v5; // [rsp+20h] [rbp-28h]

  for ( i = (_QWORD *)((char *)this + 264);
        (_QWORD *)*i != i;
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, int, _QWORD))(**((_QWORD **)this + 2) + 240LL))(
          *((_QWORD *)this + 2),
          *(_QWORD *)(*i - 256LL),
          a3,
          0LL,
          v5,
          0LL) )
  {
    LOBYTE(a3) = 1;
    LOBYTE(v5) = 0;
  }
}
