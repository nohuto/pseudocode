/*
 * XREFs of ??_GCChangeNotify@@QEAAPEAXI@Z @ 0x180251788
 * Callers:
 *     ?SCNInitialize@@YAXPEAPEAUHWND__@@@Z @ 0x180146F44 (-SCNInitialize@@YAXPEAPEAUHWND__@@@Z.c)
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x180146FE0 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x180251550 (--1CChangeNotify@@QEAA@XZ.c)
 */

CChangeNotify *__fastcall CChangeNotify::`scalar deleting destructor'(CChangeNotify *this, unsigned int a2)
{
  CChangeNotify::~CChangeNotify(this, a2);
  CZeroInitNew::operator delete(this);
  return this;
}
