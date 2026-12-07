/*
 * XREFs of CmpInitializePreloadedHives
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     CmpHiveRootSecurityDescriptor
 *     CmpInitializePreloadedHive
 *     CmpInitializeSystemHive
 *     ExFreePoolWithTag
 */

__int64 __fastcall CmpInitializePreloadedHives(__int64 a1, int a2)
{
  _QWORD **v3; // rax
  _QWORD *v4; // rdx
  unsigned int v5; // ebx
  char *v6; // rsi
  __int64 v7; // r8
  char v8; // r14
  __int64 i; // rdi
  int v10; // eax

  if ( a2 )
  {
    v6 = CmpHiveRootSecurityDescriptor();
    if ( v6 )
    {
      v8 = 0;
      for ( i = *(_QWORD *)(*(_QWORD *)(a1 + 240) + 312LL); i != *(_QWORD *)(a1 + 240) + 312LL; i = *(_QWORD *)i )
      {
        if ( (*(_DWORD *)(i + 24) & 0x209) == 1 )
        {
          v10 = CmpInitializeSystemHive(a1, (__int64)v6, v7, i);
          if ( v10 < 0 )
          {
            KeBugCheckEx(0x67u, 1uLL, 0xCuLL, v10, 0LL);
          }
          v8 = 1;
        }
        else
        {
          CmpInitializePreloadedHive(i, (__int64)v6);
        }
      }
      if ( !v8 )
      {
        KeBugCheckEx(0x67u, 1uLL, 0xCuLL, 0xFFFFFFFFC0000225uLL, 1uLL);
      }
      v5 = 0;
      ExFreePoolWithTag(v6, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    qword_140EFC7E8 = (__int64)&CmpPreloadedHivesList;
    CmpPreloadedHivesList = (__int64)&CmpPreloadedHivesList;
    v3 = (_QWORD **)(*(_QWORD *)(a1 + 240) + 312LL);
    v4 = *v3;
    if ( *v3 != v3 )
    {
      do
      {
        ++CmpPreloadedHivesCount;
        v4 = (_QWORD *)*v4;
      }
      while ( v4 != (_QWORD *)(*(_QWORD *)(a1 + 240) + 312LL) );
    }
    return 0;
  }
  return v5;
}
