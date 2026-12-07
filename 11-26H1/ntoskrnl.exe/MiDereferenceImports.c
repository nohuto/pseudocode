/*
 * XREFs of MiDereferenceImports
 * Callers:
 *     MiResolveImageReferences
 *     MiUnloadSystemImage
 * Callees:
 *     MiUnloadApproved
 *     MiUnloadSystemImage
 */

void __fastcall MiDereferenceImports(unsigned __int64 a1)
{
  __int128 *v1; // rbx
  __int64 i; // rdi
  ULONG_PTR v3; // rsi
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  if ( a1 != 1 )
  {
    v1 = (__int128 *)a1;
    v4 = 0LL;
    if ( a1 != -2LL )
    {
      if ( (a1 & 1) != 0 )
      {
        *(_QWORD *)&v4 = 1LL;
        *((_QWORD *)&v4 + 1) = a1 & 0xFFFFFFFFFFFFFFFEuLL;
        v1 = &v4;
      }
      for ( i = 0LL; (unsigned __int64)(unsigned int)i < *(_QWORD *)v1; i = (unsigned int)(i + 1) )
      {
        v3 = *((_QWORD *)v1 + i + 1);
        if ( !v3 )
        {
          break;
        }
        if ( MiUnloadApproved(*((_QWORD *)v1 + i + 1)) )
        {
          MiUnloadSystemImage(v3);
        }
      }
    }
  }
}
