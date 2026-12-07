/*
 * XREFs of ViThunkFindSharedExports
 * Callers:
 *     ViThunkApplyWdmThunksCurrentSession
 * Callees:
 *     <none>
 */

void __fastcall ViThunkFindSharedExports(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  __int64 i; // r10
  int v8; // r8d
  __int64 v9; // rax
  int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax

  if ( a1 )
  {
    for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
    {
      v8 = *(_DWORD *)(a1 + 24 * i + 8);
      if ( v8 != -1 )
      {
        v9 = *(_QWORD *)(a1 + 24 * i + 16);
        if ( v9 )
        {
          v10 = *(_DWORD *)(v9 + 32);
          if ( (v10 & 1) != 0 )
          {
            if ( (v10 & 4) != 0 )
            {
              v11 = *(_QWORD *)(v9 + 8);
            }
            else
            {
              v11 = **(_QWORD **)(v9 + 40);
            }
            if ( v11 )
            {
              v12 = (unsigned int)*a4;
              v13 = 3 * v12;
              *(_DWORD *)(a3 + 8 * v13) = v8;
              *(_QWORD *)(a3 + 8 * v13 + 8) = v11;
              *a4 = v12 + 1;
            }
          }
        }
      }
    }
  }
}
