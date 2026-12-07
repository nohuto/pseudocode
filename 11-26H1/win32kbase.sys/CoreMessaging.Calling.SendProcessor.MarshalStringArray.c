/*
 * XREFs of ?MarshalStringArray@SendProcessor@Calling@CoreMessaging@@AEAAXPEAHPEBXI@Z
 * Callers:
 *     ?MarshalSend@SendProcessor@Calling@CoreMessaging@@QEAAJPEAXIPEAD@Z
 * Callees:
 *     ?Error@FailFast@Calling@CoreMessaging@@SAXPEBDI@Z
 *     ?SafeStrLen@@YAJPEBGPEAI@Z
 *     memmove
 *     memset
 */

void __fastcall CoreMessaging::Calling::SendProcessor::MarshalStringArray(
        CoreMessaging::Calling::SendProcessor *this,
        unsigned int *a2,
        _QWORD *a3,
        unsigned int a4)
{
  int *v6; // rsi
  size_t v7; // rbx
  __int64 v8; // rbp
  int *v9; // rdi
  const unsigned __int16 *v10; // rcx
  const void *v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // r15d
  unsigned int v14; // ebx
  char *v15; // rdi
  __int64 v16; // rbx
  CoreMessaging::Calling::SendProcessor *v17; // [rsp+50h] [rbp+8h] BYREF

  if ( a3 )
  {
    v17 = this;
    if ( a4 )
    {
      v6 = (int *)(a2 + 1);
      *a2 = a4;
      v7 = 2LL * a4;
      memset(a2 + 1, 0, v7 * 4);
      v8 = 0LL;
      v9 = &v6[v7];
      while ( (unsigned int)v8 < a4 )
      {
        v10 = (const unsigned __int16 *)a3[v8];
        if ( v10 )
        {
          LODWORD(v17) = 0;
          if ( (int)SafeStrLen(v10, (unsigned int *)&v17) < 0 )
          {
            CoreMessaging::Calling::FailFast::Error(
              (ULONG_PTR)"mincore\\coreui\\dev\\calling\\sendprocessor.cpp",
              0x589uLL,
              v12);
          }
          v13 = 2 * (_DWORD)v17 + 2;
          v14 = (2 * (_DWORD)v17 + 5) & 0xFFFFFFFC;
          if ( v14 < v13 )
          {
            CoreMessaging::Calling::FailFast::Error(
              (ULONG_PTR)"mincore\\coreui\\dev\\calling\\sendprocessor.cpp",
              0x590uLL,
              v12);
          }
          memmove(v9, v11, v13);
          if ( v14 == v13 )
          {
            v9 += (unsigned __int64)v14 >> 2;
          }
          else
          {
            v15 = (char *)v9 + v13;
            v16 = v14 - v13;
            memset(v15, 0, (unsigned int)v16);
            v9 = (int *)&v15[v16];
          }
        }
        else
        {
          *(_QWORD *)v6 = -1LL;
        }
        v6 += 2;
        v8 = (unsigned int)(v8 + 1);
      }
    }
  }
}
