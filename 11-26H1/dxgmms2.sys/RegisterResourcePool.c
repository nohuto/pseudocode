/*
 * XREFs of RegisterResourcePool
 * Callers:
 *     ??0VIDMM_RESOURCE_POOL@@QEAA@PEAUVIDMM_PARTITION@@0@Z
 * Callees:
 *     CompareResourcePoolByPartition
 */

__int64 __fastcall RegisterResourcePool(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // bl
  _QWORD *v4; // rdi
  _QWORD *v6; // rax
  unsigned __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v4 = (_QWORD *)VIDMM_RESOURCE_POOL::_ResourcePoolTree;
  v8[0] = *(_QWORD *)(a1 + 40);
  v8[1] = *(_QWORD *)(a1 + 48);
  if ( VIDMM_RESOURCE_POOL::_ResourcePoolTree )
  {
    while ( 1 )
    {
      if ( (int)CompareResourcePoolByPartition(v8, (__int64)v4) < 0 )
      {
        v6 = (_QWORD *)*v4;
        if ( !*v4 )
        {
          break;
        }
      }
      else
      {
        v6 = (_QWORD *)v4[1];
        if ( !v6 )
        {
          v3 = 1;
          break;
        }
      }
      v4 = v6;
    }
  }
  LOBYTE(a3) = v3;
  return RtlAvlInsertNodeEx((__int64)&VIDMM_RESOURCE_POOL::_ResourcePoolTree, (__int64)v4, a3, a1);
}
