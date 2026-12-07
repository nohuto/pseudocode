/*
 * XREFs of VidSchTerminateProcessX
 * Callers:
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     _guard_dispatch_icall
 */

struct DXGGLOBAL *__fastcall VidSchTerminateProcessX(__int64 a1)
{
  __int64 i; // rbx
  struct DXGGLOBAL *result; // rax
  __int64 v4; // rcx
  __int64 v5; // rsi

  for ( i = 0LL; i != 2; ++i )
  {
    result = DXGGLOBAL::GetGlobal();
    if ( *((_QWORD *)result + i + 35) )
    {
      result = DXGGLOBAL::GetGlobal();
      v4 = *(_QWORD *)(a1 + 64);
      if ( v4 )
      {
        v5 = *((_QWORD *)result + i + 35);
        result = (struct DXGGLOBAL *)(unsigned int)(*(_DWORD *)v5 - 1);
        if ( *(_QWORD *)(v4 + 8LL * (_QWORD)result + 16) )
        {
          (*(void (**)(void))(*(_QWORD *)(v5 + 8) + 96LL))();
          result = *(struct DXGGLOBAL **)(a1 + 64);
          *((_QWORD *)result + (unsigned int)(*(_DWORD *)v5 - 1) + 2) = 0LL;
        }
      }
    }
  }
  return result;
}
