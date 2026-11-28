/*
 * XREFs of ?GetIndexForTile@CPagedFileLayout@@UEAAJIPEAH@Z @ 0x180598670
 * Callers:
 *     <none>
 * Callees:
 *     ?Search@?$CDSA_Base@I@@QEBAJPEBIHP6AH00_J@Z1IPEAH@Z @ 0x180599088 (-Search@-$CDSA_Base@I@@QEBAJPEBIHP6AH00_J@Z1IPEAH@Z.c)
 */

__int64 __fastcall CPagedFileLayout::GetIndexForTile(CPagedFileLayout *this, int a2, int *a3, int a4)
{
  int v5; // ebx
  __int64 result; // rax
  int v8; // r8d
  int v9; // r9d
  int *v10; // rcx
  int v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = a2;
  v5 = 0;
  *a3 = 0;
  result = CDSA_Base<unsigned int>::Search((int)this + 72, (unsigned int)&v11, (_DWORD)a3, a4);
  if ( (int)result < 0 )
  {
    result = CDSA_Base<unsigned int>::Search((int)this + 80, (unsigned int)&v11, v8, v9);
    if ( (int)result >= 0 )
    {
      v10 = (int *)*((_QWORD *)this + 9);
      if ( v10 )
        v5 = *v10;
      *a3 += v5;
    }
  }
  return result;
}
