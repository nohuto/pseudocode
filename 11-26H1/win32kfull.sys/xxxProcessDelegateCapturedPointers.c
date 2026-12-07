/*
 * XREFs of xxxProcessDelegateCapturedPointers
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?xxxNotifyCaptureChangeIfCaptured@@YAH_KPEAUtagWND@@H@Z
 */

void __fastcall xxxProcessDelegateCapturedPointers(__int64 a1, struct tagWND *a2)
{
  _QWORD *v3; // rdi
  __int64 v4; // rax
  int v5; // ecx
  __int64 i; // rcx
  __int64 v7; // rcx
  int v8; // eax

  if ( *(_DWORD *)(a1 + 1244) )
  {
    v3 = (_QWORD *)(a1 + 1208);
    do
    {
      *(_DWORD *)(a1 + 1244) = 0;
      if ( (_QWORD *)*v3 != v3 )
      {
        v4 = v3[1];
        if ( (_QWORD *)v4 != v3 )
        {
          while ( 1 )
          {
            v5 = *(_DWORD *)(v4 + 48);
            if ( (v5 & 4) != 0 )
            {
              break;
            }
            v4 = *(_QWORD *)(v4 + 8);
            if ( (_QWORD *)v4 == v3 )
            {
              goto LABEL_9;
            }
          }
          *(_DWORD *)(v4 + 48) = v5 & 0xFFFFFFFB;
          for ( i = *(_QWORD *)(v4 + 24); i; i = *(_QWORD *)(v7 + 24) )
          {
            xxxNotifyCaptureChangeIfCaptured(i, a2);
            if ( (_QWORD *)*v3 == v3 )
            {
              break;
            }
            v7 = v3[1];
            if ( (_QWORD *)v7 == v3 )
            {
              break;
            }
            while ( 1 )
            {
              v8 = *(_DWORD *)(v7 + 48);
              if ( (v8 & 4) != 0 )
              {
                break;
              }
              v7 = *(_QWORD *)(v7 + 8);
              if ( (_QWORD *)v7 == v3 )
              {
                goto LABEL_9;
              }
            }
            *(_DWORD *)(v7 + 48) = v8 & 0xFFFFFFFB;
          }
        }
      }
LABEL_9:
      ;
    }
    while ( *(_DWORD *)(a1 + 1244) );
  }
}
