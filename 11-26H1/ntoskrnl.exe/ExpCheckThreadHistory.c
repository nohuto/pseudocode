/*
 * XREFs of ExpCheckThreadHistory
 * Callers:
 *     ExpWorkerFactoryCheckCreate
 * Callees:
 *     __security_check_cookie
 */

char __fastcall ExpCheckThreadHistory(__int64 a1)
{
  int v1; // eax
  struct _KTHREAD *CurrentThread; // rbx
  char v4; // r9
  char i; // r8
  struct _KTHREAD *v6; // rcx
  char v7; // dl
  struct _KTHREAD *Object; // r10
  __int64 v9; // rax
  int v10; // r11d
  char v11; // cl
  int v12; // ebx
  char v14; // r9
  char v15; // r8
  _OWORD v16[2]; // [rsp+0h] [rbp-38h] BYREF

  v1 = *(_DWORD *)(a1 + 408);
  memset(v16, 0, sizeof(v16));
  if ( (v1 & 7) != 4 )
  {
    CurrentThread = KeGetCurrentThread();
    v4 = 0;
    for ( i = 0; i < 4; ++i )
    {
      v6 = *(struct _KTHREAD **)(a1 + 8LL * i + 72);
      if ( v6 )
      {
        if ( v6 != CurrentThread && v6->WaitBlockFill6[68] == 5 )
        {
          v7 = v6->WaitRegister.Flags & 7;
          if ( (v7 == 1 || v7 == 4) && v6->WaitBlockCount == 1 )
          {
            Object = (struct _KTHREAD *)v6->WaitBlock[0].Object;
            if ( Object != *(struct _KTHREAD **)(*(_QWORD *)(a1 + 16) + 8LL) )
            {
              if ( Object == (struct _KTHREAD *)&v6->SuspendEvent || v7 == 4 )
              {
                return 1;
              }
              v9 = v4++;
              *((_QWORD *)v16 + v9) = Object;
            }
          }
        }
      }
    }
    v10 = v4;
    v11 = 0;
    v12 = v4 - 3;
    while ( v11 <= v12 )
    {
      v14 = v11 + 1;
      v15 = 1;
      while ( 3 - v15 <= v10 - v14 )
      {
        if ( *((_QWORD *)v16 + v11) == *((_QWORD *)v16 + v14) && ++v15 >= 3 )
        {
          return 1;
        }
        ++v14;
      }
      ++v11;
    }
  }
  return 0;
}
